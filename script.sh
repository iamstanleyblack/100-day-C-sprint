#!/bin/bash
# #!/bin/bash is called 'shebang'
# if-else-fi is a conditional execution
# echo - This prints out a specific output
# $# / $0 / $1 are special variables
# domain is also a variable
# This '#!' is always at the top of the script and it contains the path to the specified intepreter /bin/bash with which the script is executed. We can also use Shebang to define other intepreters like Python, Perl and others

# Check for given argument
if [ %# -q 0]
then
    echo -e "You need to specify the target domain.\n"
    echo -e "Usage: "
    echo -e "\t$0 <domain>"
else
    domain=$1
fi

