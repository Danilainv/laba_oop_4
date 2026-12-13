#include <iostream>
#include <memory>
#include <string>
#include <windows.h>

#include "GameField.h"
#include "Base.h"
#include "GameFacade.h"
#include "Commands.h"
#include "CommandHendler.h"

#include "LogEvent.h"
#include "Loggers.h"
#include "FormatterFactory.h"
#include "Formatters.h"

#include "LoggingProxy.h"

void scenarii_1() {

    GameField field(10, 10, 10);
    field.addBase(std::make_unique<Base>(500, 20, 3, 100, 50, 10), 0, 0);
    auto logger = std::make_shared<LoggingProxy>(
        std::make_unique<ConsoleLogger>(),
        std::make_shared<TextFormatter>());
    GameFacade facade(field, logger);

    auto h1 = std::make_unique<CreateUnitHendler>();
    auto h2 = std::make_unique<MoveUnitHendler>();
    auto h3 = std::make_unique<AttackHendler>();
    auto h4 = std::make_unique<HealHendler>();
    auto h5 = std::make_unique<HexHendler>();
    auto h6 = std::make_unique<BuildHendler>();
    auto h7 = std::make_unique<ResearchHendler>();
    auto h8 = std::make_unique<InteractWithObjectHendler>();
    auto h9 = std::make_unique<UnitInfoHendler>();
    auto h10 = std::make_unique<BaseInfoHendler>();
    auto h11 = std::make_unique<FieldViewHendler>();
    auto h12 = std::make_unique<HelpHendler>();
    auto h13 = std::make_unique<SetLoggerHendler>();
    auto h14 = std::make_unique<SetFormatHendler>();
    auto h100 = std::make_unique<UnknownCommandHendler>();

    h14->setNext(std::move(h100));
    h13->setNext(std::move(h14));
    h12->setNext(std::move(h13));
    h11->setNext(std::move(h12));
    h10->setNext(std::move(h11)); 
    h9->setNext(std::move(h10));  
    h8->setNext(std::move(h9));
    h7->setNext(std::move(h8));
    h6->setNext(std::move(h7));
    h5->setNext(std::move(h6));
    h4->setNext(std::move(h5));
    h3->setNext(std::move(h4));
    h2->setNext(std::move(h3));   
    h1->setNext(std::move(h2));   

    facade.setHandler(std::move(h1)); 

    const std::vector<std::string>& commands{
        "set logger console",
        "set format text",
        "create unit Knight at 1,1",
        "create unit Warlock at 2,1",
        "attack unit 0 target 1",
        "hex unit 1 target 0",
         };

    for (const auto& cmd : commands) {

        CommandResult r = facade.processInput(cmd);

        if (!r.message.empty()) {
            if (r.success) std::cout << r.message << "\n";
            else           std::cerr << r.message << "\n";
        }

    }

}


void scenarii_2() {

    GameField field(10, 10, 10);
    field.addBase(std::make_unique<Base>(500, 20, 3, 100, 50, 10), 0, 0);
    auto logger = std::make_shared<LoggingProxy>(
        std::make_unique<ConsoleLogger>(),
        std::make_shared<TextFormatter>());
    GameFacade facade(field, logger);

    auto h1 = std::make_unique<CreateUnitHendler>();
    auto h2 = std::make_unique<MoveUnitHendler>();
    auto h3 = std::make_unique<AttackHendler>();
    auto h4 = std::make_unique<HealHendler>();
    auto h5 = std::make_unique<HexHendler>();
    auto h6 = std::make_unique<BuildHendler>();
    auto h7 = std::make_unique<ResearchHendler>();
    auto h8 = std::make_unique<InteractWithObjectHendler>();
    auto h9 = std::make_unique<UnitInfoHendler>();
    auto h10 = std::make_unique<BaseInfoHendler>();
    auto h11 = std::make_unique<FieldViewHendler>();
    auto h12 = std::make_unique<HelpHendler>();
    auto h13 = std::make_unique<SetLoggerHendler>();
    auto h14 = std::make_unique<SetFormatHendler>();
    auto h100 = std::make_unique<UnknownCommandHendler>();

    h14->setNext(std::move(h100));
    h13->setNext(std::move(h14));
    h12->setNext(std::move(h13));
    h11->setNext(std::move(h12));
    h10->setNext(std::move(h11));
    h9->setNext(std::move(h10));
    h8->setNext(std::move(h9));
    h7->setNext(std::move(h8));
    h6->setNext(std::move(h7));
    h5->setNext(std::move(h6));
    h4->setNext(std::move(h5));
    h3->setNext(std::move(h4));
    h2->setNext(std::move(h3));
    h1->setNext(std::move(h2));

    facade.setHandler(std::move(h1));

    const std::vector<std::string>& commands{
        "set format json",
        "set logger file game_log.json",
        "build Wall at 1,1",
        "field view"
    };

    for (const auto& cmd : commands) {

        CommandResult r = facade.processInput(cmd);

        if (!r.message.empty()) {
            if (r.success) std::cout << r.message << "\n";
            else           std::cerr << r.message << "\n";
        }

    }

}


void scenarii_3() {

    GameField field(10, 10, 10);
    field.addBase(std::make_unique<Base>(500, 20, 3, 100, 50, 10), 0, 0);
    auto logger = std::make_shared<LoggingProxy>(
        std::make_unique<ConsoleLogger>(),
        std::make_shared<TextFormatter>());
    GameFacade facade(field, logger);

    auto h1 = std::make_unique<CreateUnitHendler>();
    auto h2 = std::make_unique<MoveUnitHendler>();
    auto h3 = std::make_unique<AttackHendler>();
    auto h4 = std::make_unique<HealHendler>();
    auto h5 = std::make_unique<HexHendler>();
    auto h6 = std::make_unique<BuildHendler>();
    auto h7 = std::make_unique<ResearchHendler>();
    auto h8 = std::make_unique<InteractWithObjectHendler>();
    auto h9 = std::make_unique<UnitInfoHendler>();
    auto h10 = std::make_unique<BaseInfoHendler>();
    auto h11 = std::make_unique<FieldViewHendler>();
    auto h12 = std::make_unique<HelpHendler>();
    auto h13 = std::make_unique<SetLoggerHendler>();
    auto h14 = std::make_unique<SetFormatHendler>();
    auto h100 = std::make_unique<UnknownCommandHendler>();

    h14->setNext(std::move(h100));
    h13->setNext(std::move(h14));
    h12->setNext(std::move(h13));
    h11->setNext(std::move(h12));
    h10->setNext(std::move(h11));
    h9->setNext(std::move(h10));
    h8->setNext(std::move(h9));
    h7->setNext(std::move(h8));
    h6->setNext(std::move(h7));
    h5->setNext(std::move(h6));
    h4->setNext(std::move(h5));
    h3->setNext(std::move(h4));
    h2->setNext(std::move(h3));
    h1->setNext(std::move(h2));

    facade.setHandler(std::move(h1));

    const std::vector<std::string>& commands{
        "set logger null",
        "set format text",
        "create unit Knight at 1,1",
        "set logger console",
        "unit info 0"
    };

    for (const auto& cmd : commands) {

        CommandResult r = facade.processInput(cmd);

        if (!r.message.empty()) {
            if (r.success) std::cout << r.message << "\n";
            else           std::cerr << r.message << "\n";
        }

    }

}


void scenarii_4() {

    GameField field(10, 10, 10);
    field.addBase(std::make_unique<Base>(500, 20, 3, 100, 50, 10), 0, 0);
    auto logger = std::make_shared<LoggingProxy>(
        std::make_unique<ConsoleLogger>(),
        std::make_shared<TextFormatter>());
    GameFacade facade(field, logger);

    auto h1 = std::make_unique<CreateUnitHendler>();
    auto h2 = std::make_unique<MoveUnitHendler>();
    auto h3 = std::make_unique<AttackHendler>();
    auto h4 = std::make_unique<HealHendler>();
    auto h5 = std::make_unique<HexHendler>();
    auto h6 = std::make_unique<BuildHendler>();
    auto h7 = std::make_unique<ResearchHendler>();
    auto h8 = std::make_unique<InteractWithObjectHendler>();
    auto h9 = std::make_unique<UnitInfoHendler>();
    auto h10 = std::make_unique<BaseInfoHendler>();
    auto h11 = std::make_unique<FieldViewHendler>();
    auto h12 = std::make_unique<HelpHendler>();
    auto h13 = std::make_unique<SetLoggerHendler>();
    auto h14 = std::make_unique<SetFormatHendler>();
    auto h100 = std::make_unique<UnknownCommandHendler>();

    h14->setNext(std::move(h100));
    h13->setNext(std::move(h14));
    h12->setNext(std::move(h13));
    h11->setNext(std::move(h12));
    h10->setNext(std::move(h11));
    h9->setNext(std::move(h10));
    h8->setNext(std::move(h9));
    h7->setNext(std::move(h8));
    h6->setNext(std::move(h7));
    h5->setNext(std::move(h6));
    h4->setNext(std::move(h5));
    h3->setNext(std::move(h4));
    h2->setNext(std::move(h3));
    h1->setNext(std::move(h2));

    facade.setHandler(std::move(h1));

    const std::vector<std::string>& commands{
        "set logger console",
        "set format text",
        "create unit Knight at 1,1",
        "set format csv",
        "create unit Knight at 2,2",
        "set format json",
        "create unit Knight at 3,3",
    };

    for (const auto& cmd : commands) {

        CommandResult r = facade.processInput(cmd);

        if (!r.message.empty()) {
            if (r.success) std::cout << r.message << "\n";
            else           std::cerr << r.message << "\n";
        }

    }

}



//std::string line;
//while (std::getline(std::cin, line)) {
//    if (line == "quit" || line == "exit") break;
//    if (line.empty()) continue;
//
//    CommandResult r = facade.processInput(line);
//    if (!r.message.empty()) {
//        if (r.success) std::cout << r.message << "\n";
//        else           std::cerr << r.message << "\n";
//    }
//}


int main() {

    std::cout << "Choose scenarii\n 1.text log to console\n 2.json log to file\n 3.null logger\n 4.change format\n";
    int a = 0;
    std::cin >> a;
    switch (a) {
    case 1: scenarii_1(); break;
    case 2: scenarii_2(); break;
    case 3: scenarii_3(); break;
    case 4: scenarii_4(); break;
    }

}

