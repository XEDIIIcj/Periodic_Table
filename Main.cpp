#include <iostream>
#include <iomanip>
#include <string>
#include <array>
#include <map>
#include <limits>
#include <cctype>
#include <stdexcept>
#include <cstdlib>
#include <windows.h>

using namespace std;

namespace Color
{
    HANDLE Console = GetStdHandle(STD_OUTPUT_HANDLE);

    const int None  = 7;
    const int Pul   = 12;
    const int Berde = 10;
    const int Ice   = 14;
    const int Ass   = 9;
    const int Purp  = 13;
    const int Yan   = 11;
    const int Wally = 15;

    void Set(int ColorCode)
    {
        SetConsoleTextAttribute(Console, ColorCode);
    }

    void Reset()
    {
        Set(None);
    }
};


struct Element
{
    int Number;
    string Symbol;
    string Name;
    int Group;
    int Period;
    string Category;
};

const array<Element, 118> Elements = {{
    {1,"H","Hydrogen",1,1,"Nonmetal"},
    {2,"He","Helium",18,1,"Noble Gas"},
    {3,"Li","Lithium",1,2,"Alkali Metal"},
    {4,"Be","Beryllium",2,2,"Alkaline Earth Metal"},
    {5,"B","Boron",13,2,"Metalloid"},
    {6,"C","Carbon",14,2,"Nonmetal"},
    {7,"N","Nitrogen",15,2,"Nonmetal"},
    {8,"O","Oxygen",16,2,"Nonmetal"},
    {9,"F","Fluorine",17,2,"Halogen"},
    {10,"Ne","Neon",18,2,"Noble Gas"},
    {11,"Na","Sodium",1,3,"Alkali Metal"},
    {12,"Mg","Magnesium",2,3,"Alkaline Earth Metal"},
    {13,"Al","Aluminium",13,3,"Post-transition Metal"},
    {14,"Si","Silicon",14,3,"Metalloid"},
    {15,"P","Phosphorus",15,3,"Nonmetal"},
    {16,"S","Sulfur",16,3,"Nonmetal"},
    {17,"Cl","Chlorine",17,3,"Halogen"},
    {18,"Ar","Argon",18,3,"Noble Gas"},
    {19,"K","Potassium",1,4,"Alkali Metal"},
    {20,"Ca","Calcium",2,4,"Alkaline Earth Metal"},
    {21,"Sc","Scandium",3,4,"Transition Metal"},
    {22,"Ti","Titanium",4,4,"Transition Metal"},
    {23,"V","Vanadium",5,4,"Transition Metal"},
    {24,"Cr","Chromium",6,4,"Transition Metal"},
    {25,"Mn","Manganese",7,4,"Transition Metal"},
    {26,"Fe","Iron",8,4,"Transition Metal"},
    {27,"Co","Cobalt",9,4,"Transition Metal"},
    {28,"Ni","Nickel",10,4,"Transition Metal"},
    {29,"Cu","Copper",11,4,"Transition Metal"},
    {30,"Zn","Zinc",12,4,"Transition Metal"},
    {31,"Ga","Gallium",13,4,"Post-transition Metal"},
    {32,"Ge","Germanium",14,4,"Metalloid"},
    {33,"As","Arsenic",15,4,"Metalloid"},
    {34,"Se","Selenium",16,4,"Nonmetal"},
    {35,"Br","Bromine",17,4,"Halogen"},
    {36,"Kr","Krypton",18,4,"Noble Gas"},
    {37,"Rb","Rubidium",1,5,"Alkali Metal"},
    {38,"Sr","Strontium",2,5,"Alkaline Earth Metal"},
    {39,"Y","Yttrium",3,5,"Transition Metal"},
    {40,"Zr","Zirconium",4,5,"Transition Metal"},
    {41,"Nb","Niobium",5,5,"Transition Metal"},
    {42,"Mo","Molybdenum",6,5,"Transition Metal"},
    {43,"Tc","Technetium",7,5,"Transition Metal"},
    {44,"Ru","Ruthenium",8,5,"Transition Metal"},
    {45,"Rh","Rhodium",9,5,"Transition Metal"},
    {46,"Pd","Palladium",10,5,"Transition Metal"},
    {47,"Ag","Silver",11,5,"Transition Metal"},
    {48,"Cd","Cadmium",12,5,"Transition Metal"},
    {49,"In","Indium",13,5,"Post-transition Metal"},
    {50,"Sn","Tin",14,5,"Post-transition Metal"},
    {51,"Sb","Antimony",15,5,"Metalloid"},
    {52,"Te","Tellurium",16,5,"Metalloid"},
    {53,"I","Iodine",17,5,"Halogen"},
    {54,"Xe","Xenon",18,5,"Noble Gas"},
    {55,"Cs","Caesium",1,6,"Alkali Metal"},
    {56,"Ba","Barium",2,6,"Alkaline Earth Metal"},
    {57,"La","Lanthanum",3,6,"Lanthanide"},
    {58,"Ce","Cerium",0,6,"Lanthanide"},
    {59,"Pr","Praseodymium",0,6,"Lanthanide"},
    {60,"Nd","Neodymium",0,6,"Lanthanide"},
    {61,"Pm","Promethium",0,6,"Lanthanide"},
    {62,"Sm","Samarium",0,6,"Lanthanide"},
    {63,"Eu","Europium",0,6,"Lanthanide"},
    {64,"Gd","Gadolinium",0,6,"Lanthanide"},
    {65,"Tb","Terbium",0,6,"Lanthanide"},
    {66,"Dy","Dysprosium",0,6,"Lanthanide"},
    {67,"Ho","Holmium",0,6,"Lanthanide"},
    {68,"Er","Erbium",0,6,"Lanthanide"},
    {69,"Tm","Thulium",0,6,"Lanthanide"},
    {70,"Yb","Ytterbium",0,6,"Lanthanide"},
    {71,"Lu","Lutetium",0,6,"Lanthanide"},
    {72,"Hf","Hafnium",4,6,"Transition Metal"},
    {73,"Ta","Tantalum",5,6,"Transition Metal"},
    {74,"W","Tungsten",6,6,"Transition Metal"},
    {75,"Re","Rhenium",7,6,"Transition Metal"},
    {76,"Os","Osmium",8,6,"Transition Metal"},
    {77,"Ir","Iridium",9,6,"Transition Metal"},
    {78,"Pt","Platinum",10,6,"Transition Metal"},
    {79,"Au","Gold",11,6,"Transition Metal"},
    {80,"Hg","Mercury",12,6,"Transition Metal"},
    {81,"Tl","Thallium",13,6,"Post-transition Metal"},
    {82,"Pb","Lead",14,6,"Post-transition Metal"},
    {83,"Bi","Bismuth",15,6,"Post-transition Metal"},
    {84,"Po","Polonium",16,6,"Post-transition Metal"},
    {85,"At","Astatine",17,6,"Halogen"},
    {86,"Rn","Radon",18,6,"Noble Gas"},
    {87,"Fr","Francium",1,7,"Alkali Metal"},
    {88,"Ra","Radium",2,7,"Alkaline Earth Metal"},
    {89,"Ac","Actinium",3,7,"Actinide"},
    {90,"Th","Thorium",0,7,"Actinide"},
    {91,"Pa","Protactinium",0,7,"Actinide"},
    {92,"U","Uranium",0,7,"Actinide"},
    {93,"Np","Neptunium",0,7,"Actinide"},
    {94,"Pu","Plutonium",0,7,"Actinide"},
    {95,"Am","Americium",0,7,"Actinide"},
    {96,"Cm","Curium",0,7,"Actinide"},
    {97,"Bk","Berkelium",0,7,"Actinide"},
    {98,"Cf","Californium",0,7,"Actinide"},
    {99,"Es","Einsteinium",0,7,"Actinide"},
    {100,"Fm","Fermium",0,7,"Actinide"},
    {101,"Md","Mendelevium",0,7,"Actinide"},
    {102,"No","Nobelium",0,7,"Actinide"},
    {103,"Lr","Lawrencium",0,7,"Actinide"},
    {104,"Rf","Rutherfordium",4,7,"Transition Metal"},
    {105,"Db","Dubnium",5,7,"Transition Metal"},
    {106,"Sg","Seaborgium",6,7,"Transition Metal"},
    {107,"Bh","Bohrium",7,7,"Transition Metal"},
    {108,"Hs","Hassium",8,7,"Transition Metal"},
    {109,"Mt","Meitnerium",9,7,"Unknown"},
    {110,"Ds","Darmstadtium",10,7,"Unknown"},
    {111,"Rg","Roentgenium",11,7,"Unknown"},
    {112,"Cn","Copernicium",12,7,"Unknown"},
    {113,"Nh","Nihonium",13,7,"Unknown"},
    {114,"Fl","Flerovium",14,7,"Unknown"},
    {115,"Mc","Moscovium",15,7,"Unknown"},
    {116,"Lv","Livermorium",16,7,"Unknown"},
    {117,"Ts","Tennessine",17,7,"Unknown"},
    {118,"Og","Oganesson",18,7,"Unknown"}
}};


const map<string, double> AtomicMass = {
    {"H",1.008},{"He",4.0026},{"Li",6.94},{"Be",9.0122},
    {"B",10.81},{"C",12.011},{"N",14.007},{"O",15.999},
    {"F",18.998},{"Ne",20.180},{"Na",22.990},{"Mg",24.305},
    {"Al",26.982},{"Si",28.085},{"P",30.974},{"S",32.06},
    {"Cl",35.45},{"Ar",39.948},{"K",39.098},{"Ca",40.078},
    {"Sc",44.956},{"Ti",47.867},{"V",50.942},{"Cr",51.996},
    {"Mn",54.938},{"Fe",55.845},{"Co",58.933},{"Ni",58.693},
    {"Cu",63.546},{"Zn",65.38},{"Ga",69.723},{"Ge",72.630},
    {"As",74.922},{"Se",78.971},{"Br",79.904},{"Kr",83.798},
    {"Rb",85.468},{"Sr",87.62},{"Y",88.906},{"Zr",91.224},
    {"Nb",92.906},{"Mo",95.95},{"Tc",98},{"Ru",101.07},
    {"Rh",102.91},{"Pd",106.42},{"Ag",107.87},{"Cd",112.41},
    {"In",114.82},{"Sn",118.71},{"Sb",121.76},{"Te",127.60},
    {"I",126.90},{"Xe",131.29},{"Cs",132.91},{"Ba",137.33},
    {"La",138.91},{"Ce",140.12},{"Pr",140.91},{"Nd",144.24},
    {"Pm",145},{"Sm",150.36},{"Eu",151.96},{"Gd",157.25},
    {"Tb",158.93},{"Dy",162.50},{"Ho",164.93},{"Er",167.26},
    {"Tm",168.93},{"Yb",173.05},{"Lu",174.97},{"Hf",178.49},
    {"Ta",180.95},{"W",183.84},{"Re",186.21},{"Os",190.23},
    {"Ir",192.22},{"Pt",195.08},{"Au",196.97},{"Hg",200.59},
    {"Tl",204.38},{"Pb",207.2},{"Bi",208.98},{"Po",209},
    {"At",210},{"Rn",222},{"Fr",223},{"Ra",226},
    {"Ac",227},{"Th",232.04},{"Pa",231.04},{"U",238.03},
    {"Np",237},{"Pu",244},{"Am",243},{"Cm",247},
    {"Bk",247},{"Cf",251},{"Es",252},{"Fm",257},
    {"Md",258},{"No",259},{"Lr",266},{"Rf",267},
    {"Db",268},{"Sg",269},{"Bh",270},{"Hs",277},
    {"Mt",278},{"Ds",281},{"Rg",282},{"Cn",285},
    {"Nh",286},{"Fl",289},{"Mc",290},{"Lv",293},
    {"Ts",294},{"Og",294}
};


void ClearScreen()
{
    system("cls");
}

void Pause()
{
    Color::Set(Color::Ice);
    cout << "\nPress ENTER to continue...";
    Color::Reset();

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

string ToLower(string Text)
{
    for (char &C : Text)
    {
        C = static_cast<char>(
            tolower(static_cast<unsigned char>(C))
        );
    }

    return Text;
}

int GetColorForCategory(const string &Category)
{
    if (Category == "Alkali Metal")
        return Color::Pul;

    if (Category == "Alkaline Earth Metal")
        return Color::Ice;

    if (Category == "Transition Metal")
        return Color::Ass;

    if (Category == "Post-transition Metal")
        return Color::Wally;

    if (Category == "Metalloid")
        return Color::Yan;

    if (Category == "Nonmetal")
        return Color::Berde;

    if (Category == "Halogen")
        return Color::Purp;

    if (Category == "Noble Gas")
        return Color::Yan;

    if (Category == "Lanthanide")
        return Color::Ice;

    if (Category == "Actinide")
        return Color::Pul;

    return Color::None;
}


void PrintCell(int Number)
{
    if (Number == 0)
    {
        cout << "       ";
        return;
    }

    const Element &E = Elements[Number - 1];

    Color::Set(GetColorForCategory(E.Category));

    cout << "[" << setw(3) << E.Number
         << " " << left << setw(2) << E.Symbol
         << right << "] ";

    Color::Reset();
}

void PrintPeriodicTable()
{
    ClearScreen();

    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                     PERIODIC TABLE\n";
    cout << "============================================================\n\n";

    Color::Set(Color::Wally);
    cout << "Group: ";

    for (int G = 1; G <= 18; G++)
        cout << setw(7) << G;

    cout << "\n\n";

    for (int P = 1; P <= 7; P++)
    {
        Color::Set(Color::Ice);
        cout << "Period " << P << " ";

        for (int G = 1; G <= 18; G++)
        {
            int Found = 0;

            for (const Element &E : Elements)
            {
                if (E.Period == P && E.Group == G)
                {
                    Found = E.Number;
                    break;
                }
            }

            PrintCell(Found);
        }

        cout << "\n\n";
    }

    Color::Set(Color::Ice);
    cout << "Lanthanides: ";

    for (int Z = 58; Z <= 71; Z++)
    {
        PrintCell(Z);
    }

    cout << "\n\nActinides:   ";

    for (int Z = 90; Z <= 103; Z++)
    {
        PrintCell(Z);
    }

    cout << "\n\n";

    Color::Set(Color::Purp);
    cout << "------------------------ LEGEND ----------------------------\n";

    Color::Set(Color::Pul);
    cout << "Alkali Metal   ";

    Color::Set(Color::Ice);
    cout << "Alkaline Earth Metal   ";

    Color::Set(Color::Ass);
    cout << "Transition Metal\n";

    Color::Set(Color::Berde);
    cout << "Nonmetal       ";

    Color::Set(Color::Yan);
    cout << "Metalloid / Noble Gas   ";

    Color::Set(Color::Purp);
    cout << "Halogen\n";

    Color::Set(Color::None);
    cout << "\n";

    Pause();
}


void ShowElement(const Element &E)
{
    ClearScreen();

    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                     ELEMENT INSPECTOR\n";
    cout << "============================================================\n\n";

    Color::Set(GetColorForCategory(E.Category));

    cout << "                 [" << E.Symbol << "]\n\n";

    Color::Set(Color::Wally);
    cout << "Atomic Number : ";

    Color::Set(Color::Yan);
    cout << E.Number << "\n";

    Color::Set(Color::Wally);
    cout << "Element Name  : ";

    Color::Set(Color::Berde);
    cout << E.Name << "\n";

    Color::Set(Color::Wally);
    cout << "Symbol        : ";

    Color::Set(Color::Ice);
    cout << E.Symbol << "\n";

    Color::Set(Color::Wally);
    cout << "Group         : ";

    Color::Set(Color::Yan);

    if (E.Group == 0)
        cout << "f-block\n";
    else
        cout << E.Group << "\n";

    Color::Set(Color::Wally);
    cout << "Period        : ";

    Color::Set(Color::Yan);
    cout << E.Period << "\n";

    Color::Set(Color::Wally);
    cout << "Category      : ";

    Color::Set(GetColorForCategory(E.Category));
    cout << E.Category << "\n";

    Color::Set(Color::Wally);
    cout << "Electron Count: ";

    Color::Set(Color::Yan);
    cout << E.Number << "\n";

    auto It = AtomicMass.find(E.Symbol);

    if (It != AtomicMass.end())
    {
        Color::Set(Color::Wally);
        cout << "Atomic Mass   : ";

        Color::Set(Color::Ice);
        cout << It->second << " u\n";
    }

    Color::Reset();
    Pause();
}


void SearchElement()
{
    ClearScreen();

    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                      SEARCH ELEMENT\n";
    cout << "============================================================\n\n";

    Color::Set(Color::Yan);
    cout << "Search by element name, symbol, or atomic number.\n\n";

    Color::Set(Color::Ice);
    cout << "Enter search: ";

    Color::Reset();

    string Search;
    getline(cin, Search);

    string SearchLower = ToLower(Search);

    for (const Element &E : Elements)
    {
        if (ToLower(E.Name) == SearchLower ||
            ToLower(E.Symbol) == SearchLower ||
            to_string(E.Number) == SearchLower)
        {
            ShowElement(E);
            return;
        }
    }

    Color::Set(Color::Pul);
    cout << "\nElement not found. Check your spelling or atomic number.\n";

    Color::Reset();
    Pause();
}


void ShowAllElements()
{
    ClearScreen();

    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                      ALL 118 ELEMENTS\n";
    cout << "============================================================\n\n";

    Color::Set(Color::Wally);

    cout << left
         << setw(10) << "Number"
         << setw(12) << "Symbol"
         << setw(24) << "Name"
         << "Category\n";

    cout << "------------------------------------------------------------\n";

    for (const Element &E : Elements)
    {
        Color::Set(GetColorForCategory(E.Category));

        cout << left
             << setw(10) << E.Number
             << setw(12) << E.Symbol
             << setw(24) << E.Name
             << E.Category << "\n";
    }

    Color::Reset();
    Pause();
}


void FilterCategory()
{
    ClearScreen();

    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                     CATEGORY FILTER\n";
    cout << "============================================================\n\n";

    const string Categories[] = {
        "",
        "Alkali Metal",
        "Alkaline Earth Metal",
        "Transition Metal",
        "Post-transition Metal",
        "Metalloid",
        "Nonmetal",
        "Halogen",
        "Noble Gas",
        "Lanthanide",
        "Actinide",
        "Unknown"
    };

    for (int I = 1; I <= 11; I++)
    {
        Color::Set(GetColorForCategory(Categories[I]));
        cout << "[" << I << "] " << Categories[I] << "\n";
    }

    Color::Set(Color::Ice);
    cout << "\nChoose a category: ";

    Color::Reset();

    int Choice;

    if (!(cin >> Choice))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        Color::Set(Color::Pul);
        cout << "\nInvalid input.\n";

        Color::Reset();
        Pause();
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (Choice < 1 || Choice > 11)
    {
        Color::Set(Color::Pul);
        cout << "\nInvalid category selection.\n";

        Color::Reset();
        Pause();
        return;
    }

    ClearScreen();

    Color::Set(Color::Purp);
    cout << "CATEGORY: " << Categories[Choice] << "\n\n";

    bool Found = false;

    for (const Element &E : Elements)
    {
        if (E.Category == Categories[Choice])
        {
            Color::Set(GetColorForCategory(E.Category));

            cout << setw(4) << E.Number
                 << "  " << setw(4) << E.Symbol
                 << "  " << E.Name << "\n";

            Found = true;
        }
    }

    if (!Found)
    {
        Color::Set(Color::Pul);
        cout << "No elements found.\n";
    }

    Color::Reset();
    Pause();
}


class FormulaParser
{
private:
    string Formula;
    size_t Position;

    int ParseNumber()
    {
        int Number = 0;

        while (Position < Formula.size() &&
               isdigit(static_cast<unsigned char>(Formula[Position])))
        {
            Number = Number * 10 + (Formula[Position] - '0');
            Position++;
        }

        return Number == 0 ? 1 : Number;
    }

    double ParseSequence(bool InsideParentheses)
    {
        double Total = 0;
        bool FoundSomething = false;

        while (Position < Formula.size())
        {
            char Current = Formula[Position];

            if (Current == ')')
            {
                if (!InsideParentheses)
                    throw runtime_error("Unexpected closing parenthesis.");

                Position++;
                return Total;
            }

            if (Current == '(')
            {
                Position++;

                double GroupMass = ParseSequence(true);
                int Count = ParseNumber();

                Total += GroupMass * Count;
                FoundSomething = true;
            }
            else if (isupper(static_cast<unsigned char>(Current)))
            {
                string Symbol;
                Symbol += Formula[Position++];

                if (Position < Formula.size() &&
                    islower(static_cast<unsigned char>(Formula[Position])))
                {
                    Symbol += Formula[Position++];
                }

                auto It = AtomicMass.find(Symbol);

                if (It == AtomicMass.end())
                {
                    throw runtime_error("Unknown element symbol: " + Symbol);
                }

                int Count = ParseNumber();

                Total += It->second * Count;
                FoundSomething = true;
            }
            else
            {
                throw runtime_error("Invalid character in chemical formula.");
            }
        }

        if (InsideParentheses)
            throw runtime_error("Missing closing parenthesis.");

        if (!FoundSomething)
            throw runtime_error("The formula cannot be empty.");

        return Total;
    }

public:
    FormulaParser(const string &Input)
    {
        Formula = Input;
        Position = 0;
    }

    double Calculate()
    {
        if (Formula.empty())
            throw runtime_error("Please enter a chemical formula.");

        double Result = ParseSequence(false);

        if (Position != Formula.size())
            throw runtime_error("Invalid chemical formula.");

        return Result;
    }
};

void MolarMassCalculator()
{
    ClearScreen();

    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                    MOLAR MASS CALCULATOR\n";
    cout << "============================================================\n\n";

    Color::Set(Color::Yan);
    cout << "Calculate the molar mass of a chemical compound.\n";
    cout << "The result is displayed in grams per mole (g/mol).\n\n";

    Color::Set(Color::Ice);
    cout << "EXAMPLES:\n";

    Color::Set(Color::Berde);
    cout << "H2O       - Water\n";
    cout << "CO2       - Carbon Dioxide\n";
    cout << "NaCl      - Sodium Chloride\n";
    cout << "Ca(OH)2   - Calcium Hydroxide\n";
    cout << "Al2(SO4)3 - Aluminum Sulfate\n";

    Color::Set(Color::Yan);
    cout << "\nEnter a chemical formula: ";

    Color::Reset();

    string Formula;
    getline(cin, Formula);

    try
    {
        FormulaParser Parser(Formula);
        double Result = Parser.Calculate();

        ClearScreen();

        Color::Set(Color::Purp);
        cout << "============================================================\n";
        cout << "                     CALCULATION RESULT\n";
        cout << "============================================================\n\n";

        Color::Set(Color::Wally);
        cout << "Chemical Formula: ";

        Color::Set(Color::Yan);
        cout << Formula << "\n";

        Color::Set(Color::Wally);
        cout << "Molar Mass      : ";

        Color::Set(Color::Berde);
        cout << fixed << setprecision(3) << Result << " g/mol\n";

        Color::Set(Color::Ice);
        cout << "\nCalculation completed successfully!\n";
    }
    catch (const exception &Error)
    {
        Color::Set(Color::Pul);
        cout << "\nCalculation Error: " << Error.what() << "\n";
    }

    Color::Reset();
    Pause();
}


void ShowMenu()
{
    Color::Set(Color::Purp);
    cout << "============================================================\n";
    cout << "                 PERIODIC TABLE EXPLORER\n";
    cout << "============================================================\n\n";

    Color::Set(Color::Yan);
    cout << "              INTERACTIVE CHEMISTRY TOOL\n\n";

    Color::Set(Color::Berde);
    cout << "  [1] View Periodic Table\n";

    Color::Set(Color::Ice);
    cout << "  [2] Search an Element\n";

    Color::Set(Color::Ass);
    cout << "  [3] View All 118 Elements\n";

    Color::Set(Color::Yan);
    cout << "  [4] Filter by Category\n";

    Color::Set(Color::Purp);
    cout << "  [5] Molar Mass Calculator\n";

    Color::Set(Color::Pul);
    cout << "  [6] Exit Program\n\n";

    Color::Set(Color::Wally);
    cout << "============================================================\n";

    Color::Set(Color::Ice);
    cout << "Choose an option: ";

    Color::Reset();
}


int main()
{
    int Choice = 0;

    do
    {
        ClearScreen();
        ShowMenu();

        if (!(cin >> Choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            Color::Set(Color::Pul);
            cout << "\nInvalid input. Please enter a number from 1 to 6.\n";

            Color::Reset();
            Pause();
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (Choice)
        {
            case 1:
                PrintPeriodicTable();
                break;

            case 2:
                SearchElement();
                break;

            case 3:
                ShowAllElements();
                break;

            case 4:
                FilterCategory();
                break;

            case 5:
                MolarMassCalculator();
                break;

            case 6:
                ClearScreen();

                Color::Set(Color::Purp);
                cout << "============================================================\n";
                cout << "       THANK YOU FOR USING PERIODIC TABLE EXPLORER!\n";
                cout << "============================================================\n";

                Color::Set(Color::Yan);
                cout << "\n             Have a great day!\n";

                Color::Reset();
                break;

            default:
                Color::Set(Color::Pul);
                cout << "\nInvalid option. Choose a number from 1 to 6.\n";

                Color::Reset();
                Pause();
        }

    } while (Choice != 6);

    return 0;
}