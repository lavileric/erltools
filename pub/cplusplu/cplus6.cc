/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 3356 "cplus.met"
PPTREE cplus::operator_function_name ( int error_free)
#line 3356 "cplus.met"
{
#line 3356 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3356 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3356 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3356 "cplus.met"
    int _Debug = TRACE_RULE("operator_function_name",TRACE_ENTER,(PPTREE)0);
#line 3356 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3356 "cplus.met"
#line 3356 "cplus.met"
    PPTREE retTree = (PPTREE) 0,valTree = (PPTREE) 0,list = (PPTREE) 0;
#line 3356 "cplus.met"
#line 3358 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3358 "cplus.met"
    if (  !SEE_TOKEN( OPERATOR,"operator") || !(CommTerm(),1)) {
#line 3358 "cplus.met"
        MulFreeTree(3,list,retTree,valTree);
        TOKEN_EXIT(operator_function_name_exit,"operator")
#line 3358 "cplus.met"
    } else {
#line 3358 "cplus.met"
        tokenAhead = 0 ;
#line 3358 "cplus.met"
    }
#line 3358 "cplus.met"
#line 3359 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3359 "cplus.met"
    switch( lexEl.Value) {
#line 3359 "cplus.met"
#line 3360 "cplus.met"
        case NEW : 
#line 3360 "cplus.met"
            tokenAhead = 0 ;
#line 3360 "cplus.met"
            CommTerm();
#line 3360 "cplus.met"
#line 3360 "cplus.met"
            {
#line 3360 "cplus.met"
                PPTREE _ptTree0=0;
#line 3360 "cplus.met"
                {
#line 3360 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3360 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3360 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("new"));
#line 3360 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3360 "cplus.met"
                }
#line 3360 "cplus.met"
                _retValue =_ptTree0;
#line 3360 "cplus.met"
                goto operator_function_name_ret;
#line 3360 "cplus.met"
            }
#line 3360 "cplus.met"
            break;
#line 3360 "cplus.met"
#line 3361 "cplus.met"
        case DELETE : 
#line 3361 "cplus.met"
            tokenAhead = 0 ;
#line 3361 "cplus.met"
            CommTerm();
#line 3361 "cplus.met"
#line 3361 "cplus.met"
            {
#line 3361 "cplus.met"
                PPTREE _ptTree0=0;
#line 3361 "cplus.met"
                {
#line 3361 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3361 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3361 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("delete"));
#line 3361 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3361 "cplus.met"
                }
#line 3361 "cplus.met"
                _retValue =_ptTree0;
#line 3361 "cplus.met"
                goto operator_function_name_ret;
#line 3361 "cplus.met"
            }
#line 3361 "cplus.met"
            break;
#line 3361 "cplus.met"
#line 3362 "cplus.met"
        case PLUS : 
#line 3362 "cplus.met"
            tokenAhead = 0 ;
#line 3362 "cplus.met"
            CommTerm();
#line 3362 "cplus.met"
#line 3362 "cplus.met"
            {
#line 3362 "cplus.met"
                PPTREE _ptTree0=0;
#line 3362 "cplus.met"
                {
#line 3362 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3362 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3362 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("+"));
#line 3362 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3362 "cplus.met"
                }
#line 3362 "cplus.met"
                _retValue =_ptTree0;
#line 3362 "cplus.met"
                goto operator_function_name_ret;
#line 3362 "cplus.met"
            }
#line 3362 "cplus.met"
            break;
#line 3362 "cplus.met"
#line 3363 "cplus.met"
        case TIRE : 
#line 3363 "cplus.met"
            tokenAhead = 0 ;
#line 3363 "cplus.met"
            CommTerm();
#line 3363 "cplus.met"
#line 3363 "cplus.met"
            {
#line 3363 "cplus.met"
                PPTREE _ptTree0=0;
#line 3363 "cplus.met"
                {
#line 3363 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3363 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3363 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("-"));
#line 3363 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3363 "cplus.met"
                }
#line 3363 "cplus.met"
                _retValue =_ptTree0;
#line 3363 "cplus.met"
                goto operator_function_name_ret;
#line 3363 "cplus.met"
            }
#line 3363 "cplus.met"
            break;
#line 3363 "cplus.met"
#line 3364 "cplus.met"
        case ETOI : 
#line 3364 "cplus.met"
            tokenAhead = 0 ;
#line 3364 "cplus.met"
            CommTerm();
#line 3364 "cplus.met"
#line 3364 "cplus.met"
            {
#line 3364 "cplus.met"
                PPTREE _ptTree0=0;
#line 3364 "cplus.met"
                {
#line 3364 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3364 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3364 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("*"));
#line 3364 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3364 "cplus.met"
                }
#line 3364 "cplus.met"
                _retValue =_ptTree0;
#line 3364 "cplus.met"
                goto operator_function_name_ret;
#line 3364 "cplus.met"
            }
#line 3364 "cplus.met"
            break;
#line 3364 "cplus.met"
#line 3365 "cplus.met"
        case META : 
#line 3365 "cplus.met"
        case SLAS : 
#line 3365 "cplus.met"
            tokenAhead = 0 ;
#line 3365 "cplus.met"
            CommTerm();
#line 3365 "cplus.met"
#line 3365 "cplus.met"
            {
#line 3365 "cplus.met"
                PPTREE _ptTree0=0;
#line 3365 "cplus.met"
                {
#line 3365 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3365 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3365 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("/"));
#line 3365 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3365 "cplus.met"
                }
#line 3365 "cplus.met"
                _retValue =_ptTree0;
#line 3365 "cplus.met"
                goto operator_function_name_ret;
#line 3365 "cplus.met"
            }
#line 3365 "cplus.met"
            break;
#line 3365 "cplus.met"
#line 3366 "cplus.met"
        case POURC : 
#line 3366 "cplus.met"
            tokenAhead = 0 ;
#line 3366 "cplus.met"
            CommTerm();
#line 3366 "cplus.met"
#line 3366 "cplus.met"
            {
#line 3366 "cplus.met"
                PPTREE _ptTree0=0;
#line 3366 "cplus.met"
                {
#line 3366 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3366 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3366 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("%"));
#line 3366 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3366 "cplus.met"
                }
#line 3366 "cplus.met"
                _retValue =_ptTree0;
#line 3366 "cplus.met"
                goto operator_function_name_ret;
#line 3366 "cplus.met"
            }
#line 3366 "cplus.met"
            break;
#line 3366 "cplus.met"
#line 3367 "cplus.met"
        case CHAP : 
#line 3367 "cplus.met"
            tokenAhead = 0 ;
#line 3367 "cplus.met"
            CommTerm();
#line 3367 "cplus.met"
#line 3367 "cplus.met"
            {
#line 3367 "cplus.met"
                PPTREE _ptTree0=0;
#line 3367 "cplus.met"
                {
#line 3367 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3367 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3367 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("^"));
#line 3367 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3367 "cplus.met"
                }
#line 3367 "cplus.met"
                _retValue =_ptTree0;
#line 3367 "cplus.met"
                goto operator_function_name_ret;
#line 3367 "cplus.met"
            }
#line 3367 "cplus.met"
            break;
#line 3367 "cplus.met"
#line 3368 "cplus.met"
        case ETCO : 
#line 3368 "cplus.met"
            tokenAhead = 0 ;
#line 3368 "cplus.met"
            CommTerm();
#line 3368 "cplus.met"
#line 3368 "cplus.met"
            {
#line 3368 "cplus.met"
                PPTREE _ptTree0=0;
#line 3368 "cplus.met"
                {
#line 3368 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3368 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3368 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("&"));
#line 3368 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3368 "cplus.met"
                }
#line 3368 "cplus.met"
                _retValue =_ptTree0;
#line 3368 "cplus.met"
                goto operator_function_name_ret;
#line 3368 "cplus.met"
            }
#line 3368 "cplus.met"
            break;
#line 3368 "cplus.met"
#line 3369 "cplus.met"
        case VBAR : 
#line 3369 "cplus.met"
            tokenAhead = 0 ;
#line 3369 "cplus.met"
            CommTerm();
#line 3369 "cplus.met"
#line 3369 "cplus.met"
            {
#line 3369 "cplus.met"
                PPTREE _ptTree0=0;
#line 3369 "cplus.met"
                {
#line 3369 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3369 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3369 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("|"));
#line 3369 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3369 "cplus.met"
                }
#line 3369 "cplus.met"
                _retValue =_ptTree0;
#line 3369 "cplus.met"
                goto operator_function_name_ret;
#line 3369 "cplus.met"
            }
#line 3369 "cplus.met"
            break;
#line 3369 "cplus.met"
#line 3370 "cplus.met"
        case TILD : 
#line 3370 "cplus.met"
            tokenAhead = 0 ;
#line 3370 "cplus.met"
            CommTerm();
#line 3370 "cplus.met"
#line 3370 "cplus.met"
            {
#line 3370 "cplus.met"
                PPTREE _ptTree0=0;
#line 3370 "cplus.met"
                {
#line 3370 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3370 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3370 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("~"));
#line 3370 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3370 "cplus.met"
                }
#line 3370 "cplus.met"
                _retValue =_ptTree0;
#line 3370 "cplus.met"
                goto operator_function_name_ret;
#line 3370 "cplus.met"
            }
#line 3370 "cplus.met"
            break;
#line 3370 "cplus.met"
#line 3371 "cplus.met"
        case EXCL : 
#line 3371 "cplus.met"
            tokenAhead = 0 ;
#line 3371 "cplus.met"
            CommTerm();
#line 3371 "cplus.met"
#line 3371 "cplus.met"
            {
#line 3371 "cplus.met"
                PPTREE _ptTree0=0;
#line 3371 "cplus.met"
                {
#line 3371 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3371 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3371 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("!"));
#line 3371 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3371 "cplus.met"
                }
#line 3371 "cplus.met"
                _retValue =_ptTree0;
#line 3371 "cplus.met"
                goto operator_function_name_ret;
#line 3371 "cplus.met"
            }
#line 3371 "cplus.met"
            break;
#line 3371 "cplus.met"
#line 3372 "cplus.met"
        case EGAL : 
#line 3372 "cplus.met"
            tokenAhead = 0 ;
#line 3372 "cplus.met"
            CommTerm();
#line 3372 "cplus.met"
#line 3372 "cplus.met"
            {
#line 3372 "cplus.met"
                PPTREE _ptTree0=0;
#line 3372 "cplus.met"
                {
#line 3372 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3372 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3372 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("="));
#line 3372 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3372 "cplus.met"
                }
#line 3372 "cplus.met"
                _retValue =_ptTree0;
#line 3372 "cplus.met"
                goto operator_function_name_ret;
#line 3372 "cplus.met"
            }
#line 3372 "cplus.met"
            break;
#line 3372 "cplus.met"
#line 3373 "cplus.met"
        case SUPE : 
#line 3373 "cplus.met"
            tokenAhead = 0 ;
#line 3373 "cplus.met"
            CommTerm();
#line 3373 "cplus.met"
#line 3373 "cplus.met"
            {
#line 3373 "cplus.met"
                PPTREE _ptTree0=0;
#line 3373 "cplus.met"
                {
#line 3373 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3373 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3373 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (">"));
#line 3373 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3373 "cplus.met"
                }
#line 3373 "cplus.met"
                _retValue =_ptTree0;
#line 3373 "cplus.met"
                goto operator_function_name_ret;
#line 3373 "cplus.met"
            }
#line 3373 "cplus.met"
            break;
#line 3373 "cplus.met"
#line 3374 "cplus.met"
        case INFE : 
#line 3374 "cplus.met"
            tokenAhead = 0 ;
#line 3374 "cplus.met"
            CommTerm();
#line 3374 "cplus.met"
#line 3374 "cplus.met"
            {
#line 3374 "cplus.met"
                PPTREE _ptTree0=0;
#line 3374 "cplus.met"
                {
#line 3374 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3374 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3374 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("<"));
#line 3374 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3374 "cplus.met"
                }
#line 3374 "cplus.met"
                _retValue =_ptTree0;
#line 3374 "cplus.met"
                goto operator_function_name_ret;
#line 3374 "cplus.met"
            }
#line 3374 "cplus.met"
            break;
#line 3374 "cplus.met"
#line 3375 "cplus.met"
        case PLUSEGAL : 
#line 3375 "cplus.met"
            tokenAhead = 0 ;
#line 3375 "cplus.met"
            CommTerm();
#line 3375 "cplus.met"
#line 3375 "cplus.met"
            {
#line 3375 "cplus.met"
                PPTREE _ptTree0=0;
#line 3375 "cplus.met"
                {
#line 3375 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3375 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3375 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("+="));
#line 3375 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3375 "cplus.met"
                }
#line 3375 "cplus.met"
                _retValue =_ptTree0;
#line 3375 "cplus.met"
                goto operator_function_name_ret;
#line 3375 "cplus.met"
            }
#line 3375 "cplus.met"
            break;
#line 3375 "cplus.met"
#line 3376 "cplus.met"
        case TIREEGAL : 
#line 3376 "cplus.met"
            tokenAhead = 0 ;
#line 3376 "cplus.met"
            CommTerm();
#line 3376 "cplus.met"
#line 3376 "cplus.met"
            {
#line 3376 "cplus.met"
                PPTREE _ptTree0=0;
#line 3376 "cplus.met"
                {
#line 3376 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3376 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3376 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("-="));
#line 3376 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3376 "cplus.met"
                }
#line 3376 "cplus.met"
                _retValue =_ptTree0;
#line 3376 "cplus.met"
                goto operator_function_name_ret;
#line 3376 "cplus.met"
            }
#line 3376 "cplus.met"
            break;
#line 3376 "cplus.met"
#line 3377 "cplus.met"
        case ETOIEGAL : 
#line 3377 "cplus.met"
            tokenAhead = 0 ;
#line 3377 "cplus.met"
            CommTerm();
#line 3377 "cplus.met"
#line 3377 "cplus.met"
            {
#line 3377 "cplus.met"
                PPTREE _ptTree0=0;
#line 3377 "cplus.met"
                {
#line 3377 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3377 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3377 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("*="));
#line 3377 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3377 "cplus.met"
                }
#line 3377 "cplus.met"
                _retValue =_ptTree0;
#line 3377 "cplus.met"
                goto operator_function_name_ret;
#line 3377 "cplus.met"
            }
#line 3377 "cplus.met"
            break;
#line 3377 "cplus.met"
#line 3378 "cplus.met"
        case SLASEGAL : 
#line 3378 "cplus.met"
            tokenAhead = 0 ;
#line 3378 "cplus.met"
            CommTerm();
#line 3378 "cplus.met"
#line 3378 "cplus.met"
            {
#line 3378 "cplus.met"
                PPTREE _ptTree0=0;
#line 3378 "cplus.met"
                {
#line 3378 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3378 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3378 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("/="));
#line 3378 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3378 "cplus.met"
                }
#line 3378 "cplus.met"
                _retValue =_ptTree0;
#line 3378 "cplus.met"
                goto operator_function_name_ret;
#line 3378 "cplus.met"
            }
#line 3378 "cplus.met"
            break;
#line 3378 "cplus.met"
#line 3379 "cplus.met"
        case POURCEGAL : 
#line 3379 "cplus.met"
            tokenAhead = 0 ;
#line 3379 "cplus.met"
            CommTerm();
#line 3379 "cplus.met"
#line 3379 "cplus.met"
            {
#line 3379 "cplus.met"
                PPTREE _ptTree0=0;
#line 3379 "cplus.met"
                {
#line 3379 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3379 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3379 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("%="));
#line 3379 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3379 "cplus.met"
                }
#line 3379 "cplus.met"
                _retValue =_ptTree0;
#line 3379 "cplus.met"
                goto operator_function_name_ret;
#line 3379 "cplus.met"
            }
#line 3379 "cplus.met"
            break;
#line 3379 "cplus.met"
#line 3380 "cplus.met"
        case CHAPEGAL : 
#line 3380 "cplus.met"
            tokenAhead = 0 ;
#line 3380 "cplus.met"
            CommTerm();
#line 3380 "cplus.met"
#line 3380 "cplus.met"
            {
#line 3380 "cplus.met"
                PPTREE _ptTree0=0;
#line 3380 "cplus.met"
                {
#line 3380 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3380 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3380 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("^="));
#line 3380 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3380 "cplus.met"
                }
#line 3380 "cplus.met"
                _retValue =_ptTree0;
#line 3380 "cplus.met"
                goto operator_function_name_ret;
#line 3380 "cplus.met"
            }
#line 3380 "cplus.met"
            break;
#line 3380 "cplus.met"
#line 3381 "cplus.met"
        case ETCOEGAL : 
#line 3381 "cplus.met"
            tokenAhead = 0 ;
#line 3381 "cplus.met"
            CommTerm();
#line 3381 "cplus.met"
#line 3381 "cplus.met"
            {
#line 3381 "cplus.met"
                PPTREE _ptTree0=0;
#line 3381 "cplus.met"
                {
#line 3381 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3381 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3381 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("&="));
#line 3381 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3381 "cplus.met"
                }
#line 3381 "cplus.met"
                _retValue =_ptTree0;
#line 3381 "cplus.met"
                goto operator_function_name_ret;
#line 3381 "cplus.met"
            }
#line 3381 "cplus.met"
            break;
#line 3381 "cplus.met"
#line 3382 "cplus.met"
        case VBAREGAL : 
#line 3382 "cplus.met"
            tokenAhead = 0 ;
#line 3382 "cplus.met"
            CommTerm();
#line 3382 "cplus.met"
#line 3382 "cplus.met"
            {
#line 3382 "cplus.met"
                PPTREE _ptTree0=0;
#line 3382 "cplus.met"
                {
#line 3382 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3382 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3382 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("|="));
#line 3382 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3382 "cplus.met"
                }
#line 3382 "cplus.met"
                _retValue =_ptTree0;
#line 3382 "cplus.met"
                goto operator_function_name_ret;
#line 3382 "cplus.met"
            }
#line 3382 "cplus.met"
            break;
#line 3382 "cplus.met"
#line 3383 "cplus.met"
        case EXCLEGAL : 
#line 3383 "cplus.met"
            tokenAhead = 0 ;
#line 3383 "cplus.met"
            CommTerm();
#line 3383 "cplus.met"
#line 3383 "cplus.met"
            {
#line 3383 "cplus.met"
                PPTREE _ptTree0=0;
#line 3383 "cplus.met"
                {
#line 3383 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3383 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3383 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("!="));
#line 3383 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3383 "cplus.met"
                }
#line 3383 "cplus.met"
                _retValue =_ptTree0;
#line 3383 "cplus.met"
                goto operator_function_name_ret;
#line 3383 "cplus.met"
            }
#line 3383 "cplus.met"
            break;
#line 3383 "cplus.met"
#line 3384 "cplus.met"
        case EGALEGAL : 
#line 3384 "cplus.met"
            tokenAhead = 0 ;
#line 3384 "cplus.met"
            CommTerm();
#line 3384 "cplus.met"
#line 3384 "cplus.met"
            {
#line 3384 "cplus.met"
                PPTREE _ptTree0=0;
#line 3384 "cplus.met"
                {
#line 3384 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3384 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3384 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("=="));
#line 3384 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3384 "cplus.met"
                }
#line 3384 "cplus.met"
                _retValue =_ptTree0;
#line 3384 "cplus.met"
                goto operator_function_name_ret;
#line 3384 "cplus.met"
            }
#line 3384 "cplus.met"
            break;
#line 3384 "cplus.met"
#line 3385 "cplus.met"
        case INFEEGAL : 
#line 3385 "cplus.met"
            tokenAhead = 0 ;
#line 3385 "cplus.met"
            CommTerm();
#line 3385 "cplus.met"
#line 3385 "cplus.met"
            {
#line 3385 "cplus.met"
                PPTREE _ptTree0=0;
#line 3385 "cplus.met"
                {
#line 3385 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3385 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3385 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("<="));
#line 3385 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3385 "cplus.met"
                }
#line 3385 "cplus.met"
                _retValue =_ptTree0;
#line 3385 "cplus.met"
                goto operator_function_name_ret;
#line 3385 "cplus.met"
            }
#line 3385 "cplus.met"
            break;
#line 3385 "cplus.met"
#line 3386 "cplus.met"
        case SUPEEGAL : 
#line 3386 "cplus.met"
            tokenAhead = 0 ;
#line 3386 "cplus.met"
            CommTerm();
#line 3386 "cplus.met"
#line 3386 "cplus.met"
            {
#line 3386 "cplus.met"
                PPTREE _ptTree0=0;
#line 3386 "cplus.met"
                {
#line 3386 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3386 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3386 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (">="));
#line 3386 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3386 "cplus.met"
                }
#line 3386 "cplus.met"
                _retValue =_ptTree0;
#line 3386 "cplus.met"
                goto operator_function_name_ret;
#line 3386 "cplus.met"
            }
#line 3386 "cplus.met"
            break;
#line 3386 "cplus.met"
#line 3387 "cplus.met"
        case INFEINFE : 
#line 3387 "cplus.met"
            tokenAhead = 0 ;
#line 3387 "cplus.met"
            CommTerm();
#line 3387 "cplus.met"
#line 3387 "cplus.met"
            {
#line 3387 "cplus.met"
                PPTREE _ptTree0=0;
#line 3387 "cplus.met"
                {
#line 3387 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3387 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3387 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("<<"));
#line 3387 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3387 "cplus.met"
                }
#line 3387 "cplus.met"
                _retValue =_ptTree0;
#line 3387 "cplus.met"
                goto operator_function_name_ret;
#line 3387 "cplus.met"
            }
#line 3387 "cplus.met"
            break;
#line 3387 "cplus.met"
#line 3388 "cplus.met"
        case SUPESUPE : 
#line 3388 "cplus.met"
            tokenAhead = 0 ;
#line 3388 "cplus.met"
            CommTerm();
#line 3388 "cplus.met"
#line 3388 "cplus.met"
            {
#line 3388 "cplus.met"
                PPTREE _ptTree0=0;
#line 3388 "cplus.met"
                {
#line 3388 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3388 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3388 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (">>"));
#line 3388 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3388 "cplus.met"
                }
#line 3388 "cplus.met"
                _retValue =_ptTree0;
#line 3388 "cplus.met"
                goto operator_function_name_ret;
#line 3388 "cplus.met"
            }
#line 3388 "cplus.met"
            break;
#line 3388 "cplus.met"
#line 3389 "cplus.met"
        case INFEINFEEGAL : 
#line 3389 "cplus.met"
            tokenAhead = 0 ;
#line 3389 "cplus.met"
            CommTerm();
#line 3389 "cplus.met"
#line 3389 "cplus.met"
            {
#line 3389 "cplus.met"
                PPTREE _ptTree0=0;
#line 3389 "cplus.met"
                {
#line 3389 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3389 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3389 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("<<="));
#line 3389 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3389 "cplus.met"
                }
#line 3389 "cplus.met"
                _retValue =_ptTree0;
#line 3389 "cplus.met"
                goto operator_function_name_ret;
#line 3389 "cplus.met"
            }
#line 3389 "cplus.met"
            break;
#line 3389 "cplus.met"
#line 3390 "cplus.met"
        case SUPESUPEEGAL : 
#line 3390 "cplus.met"
            tokenAhead = 0 ;
#line 3390 "cplus.met"
            CommTerm();
#line 3390 "cplus.met"
#line 3390 "cplus.met"
            {
#line 3390 "cplus.met"
                PPTREE _ptTree0=0;
#line 3390 "cplus.met"
                {
#line 3390 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3390 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3390 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (">>="));
#line 3390 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3390 "cplus.met"
                }
#line 3390 "cplus.met"
                _retValue =_ptTree0;
#line 3390 "cplus.met"
                goto operator_function_name_ret;
#line 3390 "cplus.met"
            }
#line 3390 "cplus.met"
            break;
#line 3390 "cplus.met"
#line 3391 "cplus.met"
        case ETCOETCO : 
#line 3391 "cplus.met"
            tokenAhead = 0 ;
#line 3391 "cplus.met"
            CommTerm();
#line 3391 "cplus.met"
#line 3391 "cplus.met"
            {
#line 3391 "cplus.met"
                PPTREE _ptTree0=0;
#line 3391 "cplus.met"
                {
#line 3391 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3391 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3391 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("&&"));
#line 3391 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3391 "cplus.met"
                }
#line 3391 "cplus.met"
                _retValue =_ptTree0;
#line 3391 "cplus.met"
                goto operator_function_name_ret;
#line 3391 "cplus.met"
            }
#line 3391 "cplus.met"
            break;
#line 3391 "cplus.met"
#line 3392 "cplus.met"
        case VBARVBAR : 
#line 3392 "cplus.met"
            tokenAhead = 0 ;
#line 3392 "cplus.met"
            CommTerm();
#line 3392 "cplus.met"
#line 3392 "cplus.met"
            {
#line 3392 "cplus.met"
                PPTREE _ptTree0=0;
#line 3392 "cplus.met"
                {
#line 3392 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3392 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3392 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("||"));
#line 3392 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3392 "cplus.met"
                }
#line 3392 "cplus.met"
                _retValue =_ptTree0;
#line 3392 "cplus.met"
                goto operator_function_name_ret;
#line 3392 "cplus.met"
            }
#line 3392 "cplus.met"
            break;
#line 3392 "cplus.met"
#line 3393 "cplus.met"
        case PLUSPLUS : 
#line 3393 "cplus.met"
            tokenAhead = 0 ;
#line 3393 "cplus.met"
            CommTerm();
#line 3393 "cplus.met"
#line 3393 "cplus.met"
            {
#line 3393 "cplus.met"
                PPTREE _ptTree0=0;
#line 3393 "cplus.met"
                {
#line 3393 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3393 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3393 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("++"));
#line 3393 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3393 "cplus.met"
                }
#line 3393 "cplus.met"
                _retValue =_ptTree0;
#line 3393 "cplus.met"
                goto operator_function_name_ret;
#line 3393 "cplus.met"
            }
#line 3393 "cplus.met"
            break;
#line 3393 "cplus.met"
#line 3394 "cplus.met"
        case TIRETIRE : 
#line 3394 "cplus.met"
            tokenAhead = 0 ;
#line 3394 "cplus.met"
            CommTerm();
#line 3394 "cplus.met"
#line 3394 "cplus.met"
            {
#line 3394 "cplus.met"
                PPTREE _ptTree0=0;
#line 3394 "cplus.met"
                {
#line 3394 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3394 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3394 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("--"));
#line 3394 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3394 "cplus.met"
                }
#line 3394 "cplus.met"
                _retValue =_ptTree0;
#line 3394 "cplus.met"
                goto operator_function_name_ret;
#line 3394 "cplus.met"
            }
#line 3394 "cplus.met"
            break;
#line 3394 "cplus.met"
#line 3395 "cplus.met"
        case VIRG : 
#line 3395 "cplus.met"
            tokenAhead = 0 ;
#line 3395 "cplus.met"
            CommTerm();
#line 3395 "cplus.met"
#line 3395 "cplus.met"
            {
#line 3395 "cplus.met"
                PPTREE _ptTree0=0;
#line 3395 "cplus.met"
                {
#line 3395 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3395 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3395 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (","));
#line 3395 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3395 "cplus.met"
                }
#line 3395 "cplus.met"
                _retValue =_ptTree0;
#line 3395 "cplus.met"
                goto operator_function_name_ret;
#line 3395 "cplus.met"
            }
#line 3395 "cplus.met"
            break;
#line 3395 "cplus.met"
#line 3396 "cplus.met"
        case TIRESUPE : 
#line 3396 "cplus.met"
            tokenAhead = 0 ;
#line 3396 "cplus.met"
            CommTerm();
#line 3396 "cplus.met"
#line 3396 "cplus.met"
            {
#line 3396 "cplus.met"
                PPTREE _ptTree0=0;
#line 3396 "cplus.met"
                {
#line 3396 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3396 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3396 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("->"));
#line 3396 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3396 "cplus.met"
                }
#line 3396 "cplus.met"
                _retValue =_ptTree0;
#line 3396 "cplus.met"
                goto operator_function_name_ret;
#line 3396 "cplus.met"
            }
#line 3396 "cplus.met"
            break;
#line 3396 "cplus.met"
#line 3397 "cplus.met"
        case TIRESUPEETOI : 
#line 3397 "cplus.met"
            tokenAhead = 0 ;
#line 3397 "cplus.met"
            CommTerm();
#line 3397 "cplus.met"
#line 3397 "cplus.met"
            {
#line 3397 "cplus.met"
                PPTREE _ptTree0=0;
#line 3397 "cplus.met"
                {
#line 3397 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3397 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3397 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("->*"));
#line 3397 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3397 "cplus.met"
                }
#line 3397 "cplus.met"
                _retValue =_ptTree0;
#line 3397 "cplus.met"
                goto operator_function_name_ret;
#line 3397 "cplus.met"
            }
#line 3397 "cplus.met"
            break;
#line 3397 "cplus.met"
#line 3400 "cplus.met"
        case POUV : 
#line 3400 "cplus.met"
            tokenAhead = 0 ;
#line 3400 "cplus.met"
            CommTerm();
#line 3400 "cplus.met"
#line 3399 "cplus.met"
#line 3400 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3400 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3400 "cplus.met"
                MulFreeTree(3,list,retTree,valTree);
                TOKEN_EXIT(operator_function_name_exit,")")
#line 3400 "cplus.met"
            } else {
#line 3400 "cplus.met"
                tokenAhead = 0 ;
#line 3400 "cplus.met"
            }
#line 3400 "cplus.met"
#line 3401 "cplus.met"
            {
#line 3401 "cplus.met"
                PPTREE _ptTree0=0;
#line 3401 "cplus.met"
                {
#line 3401 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3401 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3401 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("()"));
#line 3401 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3401 "cplus.met"
                }
#line 3401 "cplus.met"
                _retValue =_ptTree0;
#line 3401 "cplus.met"
                goto operator_function_name_ret;
#line 3401 "cplus.met"
            }
#line 3401 "cplus.met"
#line 3401 "cplus.met"
            break;
#line 3401 "cplus.met"
#line 3405 "cplus.met"
        case COUV : 
#line 3405 "cplus.met"
            tokenAhead = 0 ;
#line 3405 "cplus.met"
            CommTerm();
#line 3405 "cplus.met"
#line 3404 "cplus.met"
#line 3405 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3405 "cplus.met"
            if (  !SEE_TOKEN( CFER,"]") || !(CommTerm(),1)) {
#line 3405 "cplus.met"
                MulFreeTree(3,list,retTree,valTree);
                TOKEN_EXIT(operator_function_name_exit,"]")
#line 3405 "cplus.met"
            } else {
#line 3405 "cplus.met"
                tokenAhead = 0 ;
#line 3405 "cplus.met"
            }
#line 3405 "cplus.met"
#line 3406 "cplus.met"
            {
#line 3406 "cplus.met"
                PPTREE _ptTree0=0;
#line 3406 "cplus.met"
                {
#line 3406 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3406 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3406 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("[]"));
#line 3406 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3406 "cplus.met"
                }
#line 3406 "cplus.met"
                _retValue =_ptTree0;
#line 3406 "cplus.met"
                goto operator_function_name_ret;
#line 3406 "cplus.met"
            }
#line 3406 "cplus.met"
#line 3406 "cplus.met"
            break;
#line 3406 "cplus.met"
#line 3406 "cplus.met"
        default : 
#line 3406 "cplus.met"
#line 3406 "cplus.met"
            break;
#line 3406 "cplus.met"
    }
#line 3406 "cplus.met"
#line 3410 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(const_or_volatile), 35, cplus)){
#line 3410 "cplus.met"
#line 3411 "cplus.met"
        {
#line 3411 "cplus.met"
            PPTREE _ptRes0=0;
#line 3411 "cplus.met"
            _ptRes0= MakeTree(FOR_DECLARATION, 3);
#line 3411 "cplus.met"
            ReplaceTree(_ptRes0, 1, retTree );
#line 3411 "cplus.met"
            retTree=_ptRes0;
#line 3411 "cplus.met"
        }
#line 3411 "cplus.met"
    } else {
#line 3411 "cplus.met"
#line 3413 "cplus.met"
        {
#line 3413 "cplus.met"
            PPTREE _ptRes0=0;
#line 3413 "cplus.met"
            _ptRes0= MakeTree(FOR_DECLARATION, 3);
#line 3413 "cplus.met"
            retTree=_ptRes0;
#line 3413 "cplus.met"
        }
#line 3413 "cplus.met"
    }
#line 3413 "cplus.met"
#line 3414 "cplus.met"
    {
#line 3414 "cplus.met"
        PPTREE _ptTree0=0;
#line 3414 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 3414 "cplus.met"
            MulFreeTree(4,_ptTree0,list,retTree,valTree);
            PROG_EXIT(operator_function_name_exit,"operator_function_name")
#line 3414 "cplus.met"
        }
#line 3414 "cplus.met"
        ReplaceTree(retTree , 2 , _ptTree0);
#line 3414 "cplus.met"
    }
#line 3414 "cplus.met"
#line 3415 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(ptr_operator), 125, cplus)){
#line 3415 "cplus.met"
#line 3416 "cplus.met"
#line 3417 "cplus.met"
        list =AddList(list ,valTree );
#line 3417 "cplus.met"
#line 3418 "cplus.met"
        ReplaceTree(retTree ,3 ,list );
#line 3418 "cplus.met"
#line 3418 "cplus.met"
#line 3418 "cplus.met"
    }
#line 3418 "cplus.met"
#line 3420 "cplus.met"
    {
#line 3420 "cplus.met"
        PPTREE _ptTree0=0;
#line 3420 "cplus.met"
        {
#line 3420 "cplus.met"
            PPTREE _ptRes1=0;
#line 3420 "cplus.met"
            _ptRes1= MakeTree(OPERATOR, 1);
#line 3420 "cplus.met"
            ReplaceTree(_ptRes1, 1, retTree );
#line 3420 "cplus.met"
            _ptTree0=_ptRes1;
#line 3420 "cplus.met"
        }
#line 3420 "cplus.met"
        _retValue =_ptTree0;
#line 3420 "cplus.met"
        goto operator_function_name_ret;
#line 3420 "cplus.met"
    }
#line 3420 "cplus.met"
#line 3420 "cplus.met"
#line 3420 "cplus.met"

#line 3421 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3421 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3421 "cplus.met"
return((PPTREE) 0);
#line 3421 "cplus.met"

#line 3421 "cplus.met"
operator_function_name_exit :
#line 3421 "cplus.met"

#line 3421 "cplus.met"
    _Debug = TRACE_RULE("operator_function_name",TRACE_EXIT,(PPTREE)0);
#line 3421 "cplus.met"
    _funcLevel--;
#line 3421 "cplus.met"
    return((PPTREE) -1) ;
#line 3421 "cplus.met"

#line 3421 "cplus.met"
operator_function_name_ret :
#line 3421 "cplus.met"
    
#line 3421 "cplus.met"
    _Debug = TRACE_RULE("operator_function_name",TRACE_RETURN,_retValue);
#line 3421 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3421 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3421 "cplus.met"
    return _retValue ;
#line 3421 "cplus.met"
}
#line 3421 "cplus.met"

#line 3421 "cplus.met"
#line 982 "cplus.met"
PPTREE cplus::other_config ( int error_free)
#line 982 "cplus.met"
{
#line 982 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 982 "cplus.met"
    int _value,_nbPre = 0 ;
#line 982 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 982 "cplus.met"
    int _Debug = TRACE_RULE("other_config",TRACE_ENTER,(PPTREE)0);
#line 982 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 982 "cplus.met"
#line 983 "cplus.met"
    {
#line 983 "cplus.met"
        PPTREE _ptTree0=0;
#line 983 "cplus.met"
        {
#line 983 "cplus.met"
            PPTREE _ptTree1=0,_ptRes1=0;
#line 983 "cplus.met"
            _ptRes1= MakeTree(PRAGMA, 1);
#line 983 "cplus.met"
            (tokenAhead == 8|| (LexPragma(),TRACE_LEX(1)));
#line 983 "cplus.met"
            if ( ! TERM_OR_META(PRAGMA_CONTENT,"PRAGMA_CONTENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 983 "cplus.met"
                MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                TOKEN_EXIT(other_config_exit,"PRAGMA_CONTENT")
#line 983 "cplus.met"
            } else {
#line 983 "cplus.met"
                tokenAhead = 0 ;
#line 983 "cplus.met"
            }
#line 983 "cplus.met"
            ReplaceTree(_ptRes1, 1, _ptTree1);
#line 983 "cplus.met"
            _ptTree0=_ptRes1;
#line 983 "cplus.met"
        }
#line 983 "cplus.met"
        _retValue =_ptTree0;
#line 983 "cplus.met"
        goto other_config_ret;
#line 983 "cplus.met"
    }
#line 983 "cplus.met"
#line 983 "cplus.met"
#line 983 "cplus.met"

#line 984 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 984 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 984 "cplus.met"
return((PPTREE) 0);
#line 984 "cplus.met"

#line 984 "cplus.met"
other_config_exit :
#line 984 "cplus.met"

#line 984 "cplus.met"
    _Debug = TRACE_RULE("other_config",TRACE_EXIT,(PPTREE)0);
#line 984 "cplus.met"
    _funcLevel--;
#line 984 "cplus.met"
    return((PPTREE) -1) ;
#line 984 "cplus.met"

#line 984 "cplus.met"
other_config_ret :
#line 984 "cplus.met"
    
#line 984 "cplus.met"
    _Debug = TRACE_RULE("other_config",TRACE_RETURN,_retValue);
#line 984 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 984 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 984 "cplus.met"
    return _retValue ;
#line 984 "cplus.met"
}
#line 984 "cplus.met"

#line 984 "cplus.met"
#line 3453 "cplus.met"
PPTREE cplus::parameter_list ( int error_free)
#line 3453 "cplus.met"
{
#line 3453 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3453 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3453 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3453 "cplus.met"
    int _Debug = TRACE_RULE("parameter_list",TRACE_ENTER,(PPTREE)0);
#line 3453 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3453 "cplus.met"
#line 3453 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3453 "cplus.met"
#line 3453 "cplus.met"
    PPTREE paramList = (PPTREE) 0,none = (PPTREE) 0;
#line 3453 "cplus.met"
#line 3455 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3455 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3455 "cplus.met"
        MulFreeTree(3,_addlist1,none,paramList);
        TOKEN_EXIT(parameter_list_exit,"(")
#line 3455 "cplus.met"
    } else {
#line 3455 "cplus.met"
        tokenAhead = 0 ;
#line 3455 "cplus.met"
    }
#line 3455 "cplus.met"
#line 3456 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT")){
#line 3456 "cplus.met"
#line 3457 "cplus.met"
#line 3458 "cplus.met"
         { int exit = 0 ;
#line 3458 "cplus.met"
#line 3459 "cplus.met"
        {
#line 3459 "cplus.met"
            PPTREE _ptTree0=0;
#line 3459 "cplus.met"
            {
#line 3459 "cplus.met"
                PPTREE _ptTree1=0,_ptRes1=0;
#line 3459 "cplus.met"
                _ptRes1= MakeTree(IDENT, 1);
#line 3459 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3459 "cplus.met"
                if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3459 "cplus.met"
                    MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,_addlist1,none,paramList);
                    TOKEN_EXIT(parameter_list_exit,"IDENT")
#line 3459 "cplus.met"
                } else {
#line 3459 "cplus.met"
                    tokenAhead = 0 ;
#line 3459 "cplus.met"
                }
#line 3459 "cplus.met"
                ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3459 "cplus.met"
                _ptTree0=_ptRes1;
#line 3459 "cplus.met"
            }
#line 3459 "cplus.met"
            paramList =AddList(paramList , _ptTree0);
#line 3459 "cplus.met"
        }
#line 3459 "cplus.met"
#line 3459 "cplus.met"
        _addlist1 = paramList ;
#line 3459 "cplus.met"
#line 3460 "cplus.met"
        while ((! ( exit )) && 
#line 3460 "cplus.met"
              ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1))) { 
#line 3460 "cplus.met"
#line 3461 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT")){
#line 3461 "cplus.met"
#line 3462 "cplus.met"
#line 3462 "cplus.met"
                {
#line 3462 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3462 "cplus.met"
                    {
#line 3462 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3462 "cplus.met"
                        _ptRes1= MakeTree(IDENT, 1);
#line 3462 "cplus.met"
                        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3462 "cplus.met"
                        if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3462 "cplus.met"
                            MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,_addlist1,none,paramList);
                            TOKEN_EXIT(parameter_list_exit,"IDENT")
#line 3462 "cplus.met"
                        } else {
#line 3462 "cplus.met"
                            tokenAhead = 0 ;
#line 3462 "cplus.met"
                        }
#line 3462 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3462 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3462 "cplus.met"
                    }
#line 3462 "cplus.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3462 "cplus.met"
                }
#line 3462 "cplus.met"
#line 3462 "cplus.met"
                if (paramList){
#line 3462 "cplus.met"
#line 3462 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 3462 "cplus.met"
                } else {
#line 3462 "cplus.met"
#line 3462 "cplus.met"
                    paramList = _addlist1 ;
#line 3462 "cplus.met"
                }
#line 3462 "cplus.met"
            } else {
#line 3462 "cplus.met"
#line 3464 "cplus.met"
#line 3465 "cplus.met"
                {
#line 3465 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3465 "cplus.met"
                    {
#line 3465 "cplus.met"
                        PPTREE _ptRes1=0;
#line 3465 "cplus.met"
                        _ptRes1= MakeTree(VAR_LIST, 0);
#line 3465 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3465 "cplus.met"
                    }
#line 3465 "cplus.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3465 "cplus.met"
                }
#line 3465 "cplus.met"
#line 3465 "cplus.met"
                if (paramList){
#line 3465 "cplus.met"
#line 3465 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 3465 "cplus.met"
                } else {
#line 3465 "cplus.met"
#line 3465 "cplus.met"
                    paramList = _addlist1 ;
#line 3465 "cplus.met"
                }
#line 3465 "cplus.met"
#line 3466 "cplus.met"
                 exit = 1 ;
#line 3466 "cplus.met"
#line 3467 "cplus.met"
                if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1)){
#line 3467 "cplus.met"
#line 3467 "cplus.met"
                }
#line 3467 "cplus.met"
#line 3467 "cplus.met"
            }
#line 3467 "cplus.met"
        } 
#line 3467 "cplus.met"
#line 3470 "cplus.met"
        if ((! ( exit )) && 
#line 3470 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1))){
#line 3470 "cplus.met"
#line 3471 "cplus.met"
            {
#line 3471 "cplus.met"
                PPTREE _ptTree0=0;
#line 3471 "cplus.met"
                {
#line 3471 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3471 "cplus.met"
                    _ptRes1= MakeTree(VAR_LIST, 0);
#line 3471 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3471 "cplus.met"
                }
#line 3471 "cplus.met"
                paramList =AddList(paramList , _ptTree0);
#line 3471 "cplus.met"
            }
#line 3471 "cplus.met"
#line 3471 "cplus.met"
        }
#line 3471 "cplus.met"
#line 3472 "cplus.met"
         } 
#line 3472 "cplus.met"
#line 3472 "cplus.met"
#line 3472 "cplus.met"
    } else {
#line 3472 "cplus.met"
#line 3475 "cplus.met"
        paramList =AddList(paramList ,none );
#line 3475 "cplus.met"
    }
#line 3475 "cplus.met"
#line 3476 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3476 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3476 "cplus.met"
        MulFreeTree(3,_addlist1,none,paramList);
        TOKEN_EXIT(parameter_list_exit,")")
#line 3476 "cplus.met"
    } else {
#line 3476 "cplus.met"
        tokenAhead = 0 ;
#line 3476 "cplus.met"
    }
#line 3476 "cplus.met"
#line 3477 "cplus.met"
    {
#line 3477 "cplus.met"
        _retValue = paramList ;
#line 3477 "cplus.met"
        goto parameter_list_ret;
#line 3477 "cplus.met"
        
#line 3477 "cplus.met"
    }
#line 3477 "cplus.met"
#line 3477 "cplus.met"
#line 3477 "cplus.met"

#line 3478 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3478 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3478 "cplus.met"
return((PPTREE) 0);
#line 3478 "cplus.met"

#line 3478 "cplus.met"
parameter_list_exit :
#line 3478 "cplus.met"

#line 3478 "cplus.met"
    _Debug = TRACE_RULE("parameter_list",TRACE_EXIT,(PPTREE)0);
#line 3478 "cplus.met"
    _funcLevel--;
#line 3478 "cplus.met"
    return((PPTREE) -1) ;
#line 3478 "cplus.met"

#line 3478 "cplus.met"
parameter_list_ret :
#line 3478 "cplus.met"
    
#line 3478 "cplus.met"
    _Debug = TRACE_RULE("parameter_list",TRACE_RETURN,_retValue);
#line 3478 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3478 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3478 "cplus.met"
    return _retValue ;
#line 3478 "cplus.met"
}
#line 3478 "cplus.met"

#line 3478 "cplus.met"
#line 3480 "cplus.met"
PPTREE cplus::parameter_list_extended ( int error_free)
#line 3480 "cplus.met"
{
#line 3480 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3480 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3480 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3480 "cplus.met"
    int _Debug = TRACE_RULE("parameter_list_extended",TRACE_ENTER,(PPTREE)0);
#line 3480 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3480 "cplus.met"
#line 3480 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3480 "cplus.met"
#line 3480 "cplus.met"
    PPTREE paramList = (PPTREE) 0,valTree = (PPTREE) 0;
#line 3480 "cplus.met"
#line 3482 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3482 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3482 "cplus.met"
        MulFreeTree(3,_addlist1,paramList,valTree);
        TOKEN_EXIT(parameter_list_extended_exit,"(")
#line 3482 "cplus.met"
    } else {
#line 3482 "cplus.met"
        tokenAhead = 0 ;
#line 3482 "cplus.met"
    }
#line 3482 "cplus.met"
#line 3483 "cplus.met"
     { int followed = 0;
#line 3483 "cplus.met"
#line 3484 "cplus.met"
    if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))){
#line 3484 "cplus.met"
#line 3485 "cplus.met"
#line 3486 "cplus.met"
         { int exit = 0 ;
#line 3486 "cplus.met"
#line 3487 "cplus.met"
        if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator_followed_strict), 12, cplus))){
#line 3487 "cplus.met"
#line 3488 "cplus.met"
#line 3489 "cplus.met"
             followed = 1 ;
#line 3489 "cplus.met"
#line 3490 "cplus.met"
            paramList =AddList(paramList ,valTree );
#line 3490 "cplus.met"
#line 3490 "cplus.met"
#line 3490 "cplus.met"
        } else {
#line 3490 "cplus.met"
#line 3493 "cplus.met"
            if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator_strict), 13, cplus))){
#line 3493 "cplus.met"
#line 3494 "cplus.met"
                paramList =AddList(paramList ,valTree );
#line 3494 "cplus.met"
#line 3494 "cplus.met"
            } else {
#line 3494 "cplus.met"
#line 3496 "cplus.met"
#line 3497 "cplus.met"
                if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&TERM_OR_META(IDENT,"IDENT") && !(tokenAhead = 0) && ( BUILD_TERM_META(valTree))) ){
#line 3497 "cplus.met"
#line 3498 "cplus.met"
                    {
#line 3498 "cplus.met"
                        PPTREE _ptTree0=0;
#line 3498 "cplus.met"
                        {
#line 3498 "cplus.met"
                            PPTREE _ptRes1=0;
#line 3498 "cplus.met"
                            _ptRes1= MakeTree(IDENT, 1);
#line 3498 "cplus.met"
                            ReplaceTree(_ptRes1, 1, valTree );
#line 3498 "cplus.met"
                            _ptTree0=_ptRes1;
#line 3498 "cplus.met"
                        }
#line 3498 "cplus.met"
                        paramList =AddList(paramList , _ptTree0);
#line 3498 "cplus.met"
                    }
#line 3498 "cplus.met"
#line 3498 "cplus.met"
                }
#line 3498 "cplus.met"
#line 3499 "cplus.met"
                if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")) || 
#line 3499 "cplus.met"
                   ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( VIRG,","))){
#line 3499 "cplus.met"
#line 3500 "cplus.met"
                     followed = 1;
#line 3500 "cplus.met"
                }
#line 3500 "cplus.met"
#line 3501 "cplus.met"
                if ((! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))) && 
#line 3501 "cplus.met"
                   (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")))){
#line 3501 "cplus.met"
#line 3502 "cplus.met"
#line 3503 "cplus.met"
                     followed = 1;
#line 3503 "cplus.met"
#line 3504 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3504 "cplus.met"
                    if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3504 "cplus.met"
                        MulFreeTree(3,_addlist1,paramList,valTree);
                        TOKEN_EXIT(parameter_list_extended_exit,",")
#line 3504 "cplus.met"
                    } else {
#line 3504 "cplus.met"
                        tokenAhead = 0 ;
#line 3504 "cplus.met"
                    }
#line 3504 "cplus.met"
#line 3504 "cplus.met"
#line 3504 "cplus.met"
                }
#line 3504 "cplus.met"
#line 3504 "cplus.met"
            }
#line 3504 "cplus.met"
        }
#line 3504 "cplus.met"
#line 3504 "cplus.met"
        _addlist1 = paramList ;
#line 3504 "cplus.met"
#line 3507 "cplus.met"
        while ( followed && !exit ) { 
#line 3507 "cplus.met"
#line 3508 "cplus.met"
#line 3509 "cplus.met"
             followed = 0 ;
#line 3509 "cplus.met"
#line 3510 "cplus.met"
            if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator_followed), 11, cplus))){
#line 3510 "cplus.met"
#line 3511 "cplus.met"
#line 3512 "cplus.met"
                 followed = 1 ;
#line 3512 "cplus.met"
#line 3513 "cplus.met"
                _addlist1 =AddList(_addlist1 ,valTree );
#line 3513 "cplus.met"
#line 3513 "cplus.met"
                if (paramList){
#line 3513 "cplus.met"
#line 3513 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 3513 "cplus.met"
                } else {
#line 3513 "cplus.met"
#line 3513 "cplus.met"
                    paramList = _addlist1 ;
#line 3513 "cplus.met"
                }
#line 3513 "cplus.met"
#line 3513 "cplus.met"
#line 3513 "cplus.met"
            } else {
#line 3513 "cplus.met"
#line 3516 "cplus.met"
                if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator), 7, cplus))){
#line 3516 "cplus.met"
#line 3517 "cplus.met"
#line 3517 "cplus.met"
                    _addlist1 =AddList(_addlist1 ,valTree );
#line 3517 "cplus.met"
#line 3517 "cplus.met"
                    if (paramList){
#line 3517 "cplus.met"
#line 3517 "cplus.met"
                        _addlist1 = SonTree (_addlist1 ,2 );
#line 3517 "cplus.met"
                    } else {
#line 3517 "cplus.met"
#line 3517 "cplus.met"
                        paramList = _addlist1 ;
#line 3517 "cplus.met"
                    }
#line 3517 "cplus.met"
                } else {
#line 3517 "cplus.met"
#line 3519 "cplus.met"
#line 3520 "cplus.met"
                    if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&TERM_OR_META(IDENT,"IDENT") && !(tokenAhead = 0) && ( BUILD_TERM_META(valTree))) ){
#line 3520 "cplus.met"
#line 3521 "cplus.met"
#line 3522 "cplus.met"
                        {
#line 3522 "cplus.met"
                            PPTREE _ptTree0=0;
#line 3522 "cplus.met"
                            {
#line 3522 "cplus.met"
                                PPTREE _ptRes1=0;
#line 3522 "cplus.met"
                                _ptRes1= MakeTree(IDENT, 1);
#line 3522 "cplus.met"
                                ReplaceTree(_ptRes1, 1, valTree );
#line 3522 "cplus.met"
                                _ptTree0=_ptRes1;
#line 3522 "cplus.met"
                            }
#line 3522 "cplus.met"
                            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3522 "cplus.met"
                        }
#line 3522 "cplus.met"
#line 3522 "cplus.met"
                        if (paramList){
#line 3522 "cplus.met"
#line 3522 "cplus.met"
                            _addlist1 = SonTree (_addlist1 ,2 );
#line 3522 "cplus.met"
                        } else {
#line 3522 "cplus.met"
#line 3522 "cplus.met"
                            paramList = _addlist1 ;
#line 3522 "cplus.met"
                        }
#line 3522 "cplus.met"
#line 3523 "cplus.met"
                        if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")) || 
#line 3523 "cplus.met"
                           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( VIRG,","))){
#line 3523 "cplus.met"
#line 3524 "cplus.met"
                             followed = 1;
#line 3524 "cplus.met"
                        }
#line 3524 "cplus.met"
#line 3525 "cplus.met"
                        if ((! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))) && 
#line 3525 "cplus.met"
                           (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")))){
#line 3525 "cplus.met"
#line 3526 "cplus.met"
#line 3527 "cplus.met"
                             followed = 1;
#line 3527 "cplus.met"
#line 3528 "cplus.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3528 "cplus.met"
                            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3528 "cplus.met"
                                MulFreeTree(3,_addlist1,paramList,valTree);
                                TOKEN_EXIT(parameter_list_extended_exit,",")
#line 3528 "cplus.met"
                            } else {
#line 3528 "cplus.met"
                                tokenAhead = 0 ;
#line 3528 "cplus.met"
                            }
#line 3528 "cplus.met"
#line 3528 "cplus.met"
#line 3528 "cplus.met"
                        }
#line 3528 "cplus.met"
#line 3528 "cplus.met"
#line 3529 "cplus.met"
                    } else {
#line 3529 "cplus.met"
#line 3532 "cplus.met"
#line 3533 "cplus.met"
                        {
#line 3533 "cplus.met"
                            PPTREE _ptTree0=0;
#line 3533 "cplus.met"
                            {
#line 3533 "cplus.met"
                                PPTREE _ptRes1=0;
#line 3533 "cplus.met"
                                _ptRes1= MakeTree(VAR_LIST, 0);
#line 3533 "cplus.met"
                                _ptTree0=_ptRes1;
#line 3533 "cplus.met"
                            }
#line 3533 "cplus.met"
                            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3533 "cplus.met"
                        }
#line 3533 "cplus.met"
#line 3533 "cplus.met"
                        if (paramList){
#line 3533 "cplus.met"
#line 3533 "cplus.met"
                            _addlist1 = SonTree (_addlist1 ,2 );
#line 3533 "cplus.met"
                        } else {
#line 3533 "cplus.met"
#line 3533 "cplus.met"
                            paramList = _addlist1 ;
#line 3533 "cplus.met"
                        }
#line 3533 "cplus.met"
#line 3534 "cplus.met"
                         exit = 1 ;
#line 3534 "cplus.met"
#line 3535 "cplus.met"
                        if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1)){
#line 3535 "cplus.met"
#line 3535 "cplus.met"
                        }
#line 3535 "cplus.met"
#line 3537 "cplus.met"
                        if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))){
#line 3537 "cplus.met"
#line 3538 "cplus.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3538 "cplus.met"
                            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3538 "cplus.met"
                                MulFreeTree(3,_addlist1,paramList,valTree);
                                TOKEN_EXIT(parameter_list_extended_exit,")")
#line 3538 "cplus.met"
                            } else {
#line 3538 "cplus.met"
                                tokenAhead = 0 ;
#line 3538 "cplus.met"
                            }
#line 3538 "cplus.met"
                        }
#line 3538 "cplus.met"
#line 3538 "cplus.met"
                    }
#line 3538 "cplus.met"
#line 3538 "cplus.met"
                }
#line 3538 "cplus.met"
            }
#line 3538 "cplus.met"
#line 3538 "cplus.met"
        } 
#line 3538 "cplus.met"
#line 3542 "cplus.met"
        if ((! ( exit )) && 
#line 3542 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1))){
#line 3542 "cplus.met"
#line 3543 "cplus.met"
            {
#line 3543 "cplus.met"
                PPTREE _ptTree0=0;
#line 3543 "cplus.met"
                {
#line 3543 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3543 "cplus.met"
                    _ptRes1= MakeTree(VAR_LIST, 0);
#line 3543 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3543 "cplus.met"
                }
#line 3543 "cplus.met"
                paramList =AddList(paramList , _ptTree0);
#line 3543 "cplus.met"
            }
#line 3543 "cplus.met"
#line 3543 "cplus.met"
        }
#line 3543 "cplus.met"
#line 3544 "cplus.met"
         }  
#line 3544 "cplus.met"
#line 3544 "cplus.met"
#line 3544 "cplus.met"
    }
#line 3544 "cplus.met"
#line 3546 "cplus.met"
     } 
#line 3546 "cplus.met"
#line 3547 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3547 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3547 "cplus.met"
        MulFreeTree(3,_addlist1,paramList,valTree);
        TOKEN_EXIT(parameter_list_extended_exit,")")
#line 3547 "cplus.met"
    } else {
#line 3547 "cplus.met"
        tokenAhead = 0 ;
#line 3547 "cplus.met"
    }
#line 3547 "cplus.met"
#line 3548 "cplus.met"
    {
#line 3548 "cplus.met"
        _retValue = paramList ;
#line 3548 "cplus.met"
        goto parameter_list_extended_ret;
#line 3548 "cplus.met"
        
#line 3548 "cplus.met"
    }
#line 3548 "cplus.met"
#line 3548 "cplus.met"
#line 3548 "cplus.met"

#line 3549 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3549 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3549 "cplus.met"
return((PPTREE) 0);
#line 3549 "cplus.met"

#line 3549 "cplus.met"
parameter_list_extended_exit :
#line 3549 "cplus.met"

#line 3549 "cplus.met"
    _Debug = TRACE_RULE("parameter_list_extended",TRACE_EXIT,(PPTREE)0);
#line 3549 "cplus.met"
    _funcLevel--;
#line 3549 "cplus.met"
    return((PPTREE) -1) ;
#line 3549 "cplus.met"

#line 3549 "cplus.met"
parameter_list_extended_ret :
#line 3549 "cplus.met"
    
#line 3549 "cplus.met"
    _Debug = TRACE_RULE("parameter_list_extended",TRACE_RETURN,_retValue);
#line 3549 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3549 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3549 "cplus.met"
    return _retValue ;
#line 3549 "cplus.met"
}
#line 3549 "cplus.met"

#line 3549 "cplus.met"
#line 4043 "cplus.met"
PPTREE cplus::parse_entry ( int error_free)
#line 4043 "cplus.met"
{
#line 4043 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 4043 "cplus.met"
    int _value,_nbPre = 0 ;
#line 4043 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 4043 "cplus.met"
    int _Debug = TRACE_RULE("parse_entry",TRACE_ENTER,(PPTREE)0);
#line 4043 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 4043 "cplus.met"
#line 4043 "cplus.met"
    PPTREE retValue = (PPTREE) 0;
#line 4043 "cplus.met"
#line 4045 "cplus.met"
    if ((((((NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(func_declaration), 81, cplus)) || 
#line 4045 "cplus.met"
           (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(statement), 149, cplus))) || 
#line 4045 "cplus.met"
          (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(data_declaration), 45, cplus))) || 
#line 4045 "cplus.met"
         (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(switch_list), 153, cplus))) || 
#line 4045 "cplus.met"
        (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(switch_elem), 152, cplus))) || 
#line 4045 "cplus.met"
       (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(expression), 67, cplus))){
#line 4045 "cplus.met"
#line 4046 "cplus.met"
        {
#line 4046 "cplus.met"
            _retValue = retValue ;
#line 4046 "cplus.met"
            goto parse_entry_ret;
#line 4046 "cplus.met"
            
#line 4046 "cplus.met"
        }
#line 4046 "cplus.met"
    } else {
#line 4046 "cplus.met"
#line 4048 "cplus.met"
        if ( (NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 4048 "cplus.met"
            MulFreeTree(1,retValue);
            PROG_EXIT(parse_entry_exit,"parse_entry")
#line 4048 "cplus.met"
        }
#line 4048 "cplus.met"
    }
#line 4048 "cplus.met"
#line 4048 "cplus.met"
#line 4048 "cplus.met"

#line 4049 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 4049 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 4049 "cplus.met"
return((PPTREE) 0);
#line 4049 "cplus.met"

#line 4049 "cplus.met"
parse_entry_exit :
#line 4049 "cplus.met"

#line 4049 "cplus.met"
    _Debug = TRACE_RULE("parse_entry",TRACE_EXIT,(PPTREE)0);
#line 4049 "cplus.met"
    _funcLevel--;
#line 4049 "cplus.met"
    return((PPTREE) -1) ;
#line 4049 "cplus.met"

#line 4049 "cplus.met"
parse_entry_ret :
#line 4049 "cplus.met"
    
#line 4049 "cplus.met"
    _Debug = TRACE_RULE("parse_entry",TRACE_RETURN,_retValue);
#line 4049 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 4049 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 4049 "cplus.met"
    return _retValue ;
#line 4049 "cplus.met"
}
#line 4049 "cplus.met"

#line 4049 "cplus.met"
#line 3047 "cplus.met"
PPTREE cplus::pm_expression ( int error_free)
#line 3047 "cplus.met"
{
#line 3047 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3047 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3047 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3047 "cplus.met"
    int _Debug = TRACE_RULE("pm_expression",TRACE_ENTER,(PPTREE)0);
#line 3047 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3047 "cplus.met"
#line 3047 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 3047 "cplus.met"
#line 3049 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3049 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(pm_expression_exit,"pm_expression")
#line 3049 "cplus.met"
    }
#line 3049 "cplus.met"
#line 3050 "cplus.met"
    while (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINETOI,".*")) || 
#line 3050 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( TIRESUPEETOI,"->*"))) { 
#line 3050 "cplus.met"
#line 3051 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3051 "cplus.met"
        switch( lexEl.Value) {
#line 3051 "cplus.met"
#line 3052 "cplus.met"
            case POINETOI : 
#line 3052 "cplus.met"
                tokenAhead = 0 ;
#line 3052 "cplus.met"
                CommTerm();
#line 3052 "cplus.met"
#line 3052 "cplus.met"
                {
#line 3052 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3052 "cplus.met"
                    _ptRes0= MakeTree(DOT_MEMB, 2);
#line 3052 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3052 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3052 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(pm_expression_exit,"pm_expression")
#line 3052 "cplus.met"
                    }
#line 3052 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3052 "cplus.met"
                    expTree=_ptRes0;
#line 3052 "cplus.met"
                }
#line 3052 "cplus.met"
                break;
#line 3052 "cplus.met"
#line 3053 "cplus.met"
            case TIRESUPEETOI : 
#line 3053 "cplus.met"
                tokenAhead = 0 ;
#line 3053 "cplus.met"
                CommTerm();
#line 3053 "cplus.met"
#line 3053 "cplus.met"
                {
#line 3053 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3053 "cplus.met"
                    _ptRes0= MakeTree(ARROW_MEMB, 2);
#line 3053 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3053 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3053 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(pm_expression_exit,"pm_expression")
#line 3053 "cplus.met"
                    }
#line 3053 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3053 "cplus.met"
                    expTree=_ptRes0;
#line 3053 "cplus.met"
                }
#line 3053 "cplus.met"
                break;
#line 3053 "cplus.met"
            default :
#line 3053 "cplus.met"
                MulFreeTree(1,expTree);
                CASE_EXIT(pm_expression_exit,"either .* or ->*")
#line 3053 "cplus.met"
                break;
#line 3053 "cplus.met"
        }
#line 3053 "cplus.met"
    } 
#line 3053 "cplus.met"
#line 3055 "cplus.met"
    {
#line 3055 "cplus.met"
        _retValue = expTree ;
#line 3055 "cplus.met"
        goto pm_expression_ret;
#line 3055 "cplus.met"
        
#line 3055 "cplus.met"
    }
#line 3055 "cplus.met"
#line 3055 "cplus.met"
#line 3055 "cplus.met"

#line 3056 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3056 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3056 "cplus.met"
return((PPTREE) 0);
#line 3056 "cplus.met"

#line 3056 "cplus.met"
pm_expression_exit :
#line 3056 "cplus.met"

#line 3056 "cplus.met"
    _Debug = TRACE_RULE("pm_expression",TRACE_EXIT,(PPTREE)0);
#line 3056 "cplus.met"
    _funcLevel--;
#line 3056 "cplus.met"
    return((PPTREE) -1) ;
#line 3056 "cplus.met"

#line 3056 "cplus.met"
pm_expression_ret :
#line 3056 "cplus.met"
    
#line 3056 "cplus.met"
    _Debug = TRACE_RULE("pm_expression",TRACE_RETURN,_retValue);
#line 3056 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3056 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3056 "cplus.met"
    return _retValue ;
#line 3056 "cplus.met"
}
#line 3056 "cplus.met"

#line 3056 "cplus.met"
#line 3225 "cplus.met"
PPTREE cplus::postfix_expression ( int error_free)
#line 3225 "cplus.met"
{
#line 3225 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3225 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3225 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3225 "cplus.met"
    int _Debug = TRACE_RULE("postfix_expression",TRACE_ENTER,(PPTREE)0);
#line 3225 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3225 "cplus.met"
#line 3225 "cplus.met"
    PPTREE expTree = (PPTREE) 0,expList = (PPTREE) 0,expArray = (PPTREE) 0;
#line 3225 "cplus.met"
#line 3227 "cplus.met"
    if (! (NPUSH_CALL_AFF_VERIF(expTree = ,_Tak(primary_expression), 121, cplus))){
#line 3227 "cplus.met"
#line 3228 "cplus.met"
#line 3229 "cplus.met"
        if ( (expTree=NQUICK_CALL(_Tak(simple_type_name)(error_free), 142, cplus))== (PPTREE) -1 ) {
#line 3229 "cplus.met"
            MulFreeTree(3,expArray,expList,expTree);
            PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3229 "cplus.met"
        }
#line 3229 "cplus.met"
#line 3230 "cplus.met"
        if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POUV,"("))){
#line 3230 "cplus.met"
#line 3231 "cplus.met"
            
#line 3231 "cplus.met"
            MulFreeTree(3,expArray,expList,expTree);
            LEX_EXIT ("",0);
#line 3231 "cplus.met"
            goto postfix_expression_exit;
#line 3231 "cplus.met"
#line 3231 "cplus.met"
        }
#line 3231 "cplus.met"
#line 3231 "cplus.met"
#line 3231 "cplus.met"
    }
#line 3231 "cplus.met"
#line 3233 "cplus.met"
    while (((((((((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POUV,"(")) || 
#line 3233 "cplus.met"
                ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( COUV,"["))) || 
#line 3233 "cplus.met"
               ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINT,"POINT"))) || 
#line 3233 "cplus.met"
              ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( TIRESUPE,"->"))) || 
#line 3233 "cplus.met"
             ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PLUSPLUS,"++"))) || 
#line 3233 "cplus.met"
            ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( TIRETIRE,"--"))) || 
#line 3233 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( AOUV,"{"))) || 
#line 3233 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"..."))) { 
#line 3233 "cplus.met"
#line 3234 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3234 "cplus.met"
        switch( lexEl.Value) {
#line 3234 "cplus.met"
#line 3237 "cplus.met"
            case POUV : 
#line 3237 "cplus.met"
                tokenAhead = 0 ;
#line 3237 "cplus.met"
                CommTerm();
#line 3237 "cplus.met"
#line 3236 "cplus.met"
#line 3237 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(expList = ,_Tak(expression), 67, cplus)){
#line 3237 "cplus.met"
#line 3238 "cplus.met"
                    {
#line 3238 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3238 "cplus.met"
                        _ptRes0= MakeTree(EXP_LIST, 2);
#line 3238 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3238 "cplus.met"
                        ReplaceTree(_ptRes0, 2, expList );
#line 3238 "cplus.met"
                        expTree=_ptRes0;
#line 3238 "cplus.met"
                    }
#line 3238 "cplus.met"
                } else {
#line 3238 "cplus.met"
#line 3240 "cplus.met"
                    {
#line 3240 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3240 "cplus.met"
                        _ptRes0= MakeTree(EXP_LIST, 2);
#line 3240 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3240 "cplus.met"
                        expTree=_ptRes0;
#line 3240 "cplus.met"
                    }
#line 3240 "cplus.met"
                }
#line 3240 "cplus.met"
#line 3241 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3241 "cplus.met"
                if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3241 "cplus.met"
                    MulFreeTree(3,expArray,expList,expTree);
                    TOKEN_EXIT(postfix_expression_exit,")")
#line 3241 "cplus.met"
                } else {
#line 3241 "cplus.met"
                    tokenAhead = 0 ;
#line 3241 "cplus.met"
                }
#line 3241 "cplus.met"
#line 3241 "cplus.met"
                break;
#line 3241 "cplus.met"
#line 3245 "cplus.met"
            case AOUV : 
#line 3245 "cplus.met"
                tokenAhead = 0 ;
#line 3245 "cplus.met"
                CommTerm();
#line 3245 "cplus.met"
#line 3244 "cplus.met"
#line 3245 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(expList = ,_Tak(expression), 67, cplus)){
#line 3245 "cplus.met"
#line 3246 "cplus.met"
                    {
#line 3246 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3246 "cplus.met"
                        _ptRes0= MakeTree(EXP_BRA, 2);
#line 3246 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3246 "cplus.met"
                        ReplaceTree(_ptRes0, 2, expList );
#line 3246 "cplus.met"
                        expTree=_ptRes0;
#line 3246 "cplus.met"
                    }
#line 3246 "cplus.met"
                } else {
#line 3246 "cplus.met"
#line 3248 "cplus.met"
                    {
#line 3248 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3248 "cplus.met"
                        _ptRes0= MakeTree(EXP_BRA, 2);
#line 3248 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3248 "cplus.met"
                        expTree=_ptRes0;
#line 3248 "cplus.met"
                    }
#line 3248 "cplus.met"
                }
#line 3248 "cplus.met"
#line 3249 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3249 "cplus.met"
                if (  !SEE_TOKEN( AFER,"}") || !(CommTerm(),1)) {
#line 3249 "cplus.met"
                    MulFreeTree(3,expArray,expList,expTree);
                    TOKEN_EXIT(postfix_expression_exit,"}")
#line 3249 "cplus.met"
                } else {
#line 3249 "cplus.met"
                    tokenAhead = 0 ;
#line 3249 "cplus.met"
                }
#line 3249 "cplus.met"
#line 3249 "cplus.met"
                break;
#line 3249 "cplus.met"
#line 3253 "cplus.met"
            case COUV : 
#line 3253 "cplus.met"
                tokenAhead = 0 ;
#line 3253 "cplus.met"
                CommTerm();
#line 3253 "cplus.met"
#line 3252 "cplus.met"
#line 3253 "cplus.met"
                if ( (expArray=NQUICK_CALL(_Tak(array_expression_follow)(error_free), 17, cplus))== (PPTREE) -1 ) {
#line 3253 "cplus.met"
                    MulFreeTree(3,expArray,expList,expTree);
                    PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3253 "cplus.met"
                }
#line 3253 "cplus.met"
#line 3254 "cplus.met"
                ReplaceTree(expArray ,1 ,expTree );
#line 3254 "cplus.met"
#line 3255 "cplus.met"
                expTree = expArray ;
#line 3255 "cplus.met"
#line 3255 "cplus.met"
                break;
#line 3255 "cplus.met"
#line 3257 "cplus.met"
            case POINPOINPOIN : 
#line 3257 "cplus.met"
                tokenAhead = 0 ;
#line 3257 "cplus.met"
                CommTerm();
#line 3257 "cplus.met"
#line 3257 "cplus.met"
                {
#line 3257 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3257 "cplus.met"
                    _ptRes0= MakeTree(VARIADIC_EXPRESSION, 1);
#line 3257 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3257 "cplus.met"
                    expTree=_ptRes0;
#line 3257 "cplus.met"
                }
#line 3257 "cplus.met"
                break;
#line 3257 "cplus.met"
#line 3258 "cplus.met"
            case META : 
#line 3258 "cplus.met"
            case POINT : 
#line 3258 "cplus.met"
                tokenAhead = 0 ;
#line 3258 "cplus.met"
                CommTerm();
#line 3258 "cplus.met"
#line 3258 "cplus.met"
                {
#line 3258 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3258 "cplus.met"
                    _ptRes0= MakeTree(REF, 2);
#line 3258 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3258 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(primary_expression)(error_free), 121, cplus))== (PPTREE) -1 ) {
#line 3258 "cplus.met"
                        MulFreeTree(5,_ptRes0,_ptTree0,expArray,expList,expTree);
                        PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3258 "cplus.met"
                    }
#line 3258 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3258 "cplus.met"
                    expTree=_ptRes0;
#line 3258 "cplus.met"
                }
#line 3258 "cplus.met"
                break;
#line 3258 "cplus.met"
#line 3259 "cplus.met"
            case TIRESUPE : 
#line 3259 "cplus.met"
                tokenAhead = 0 ;
#line 3259 "cplus.met"
                CommTerm();
#line 3259 "cplus.met"
#line 3259 "cplus.met"
                {
#line 3259 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3259 "cplus.met"
                    _ptRes0= MakeTree(ARROW, 2);
#line 3259 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3259 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(primary_expression)(error_free), 121, cplus))== (PPTREE) -1 ) {
#line 3259 "cplus.met"
                        MulFreeTree(5,_ptRes0,_ptTree0,expArray,expList,expTree);
                        PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3259 "cplus.met"
                    }
#line 3259 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3259 "cplus.met"
                    expTree=_ptRes0;
#line 3259 "cplus.met"
                }
#line 3259 "cplus.met"
                break;
#line 3259 "cplus.met"
#line 3260 "cplus.met"
            case PLUSPLUS : 
#line 3260 "cplus.met"
                tokenAhead = 0 ;
#line 3260 "cplus.met"
                CommTerm();
#line 3260 "cplus.met"
#line 3260 "cplus.met"
                {
#line 3260 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3260 "cplus.met"
                    _ptRes0= MakeTree(AINCR, 1);
#line 3260 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3260 "cplus.met"
                    expTree=_ptRes0;
#line 3260 "cplus.met"
                }
#line 3260 "cplus.met"
                break;
#line 3260 "cplus.met"
#line 3261 "cplus.met"
            case TIRETIRE : 
#line 3261 "cplus.met"
                tokenAhead = 0 ;
#line 3261 "cplus.met"
                CommTerm();
#line 3261 "cplus.met"
#line 3261 "cplus.met"
                {
#line 3261 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3261 "cplus.met"
                    _ptRes0= MakeTree(ADECR, 1);
#line 3261 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3261 "cplus.met"
                    expTree=_ptRes0;
#line 3261 "cplus.met"
                }
#line 3261 "cplus.met"
                break;
#line 3261 "cplus.met"
            default :
#line 3261 "cplus.met"
                MulFreeTree(3,expArray,expList,expTree);
                CASE_EXIT(postfix_expression_exit,"either ( or { or [ or ... or POINT or -> or ++ or --")
#line 3261 "cplus.met"
                break;
#line 3261 "cplus.met"
        }
#line 3261 "cplus.met"
    } 
#line 3261 "cplus.met"
#line 3263 "cplus.met"
    {
#line 3263 "cplus.met"
        _retValue = expTree ;
#line 3263 "cplus.met"
        goto postfix_expression_ret;
#line 3263 "cplus.met"
        
#line 3263 "cplus.met"
    }
#line 3263 "cplus.met"
#line 3263 "cplus.met"
#line 3263 "cplus.met"

#line 3264 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3264 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3264 "cplus.met"
return((PPTREE) 0);
#line 3264 "cplus.met"

#line 3264 "cplus.met"
postfix_expression_exit :
#line 3264 "cplus.met"

#line 3264 "cplus.met"
    _Debug = TRACE_RULE("postfix_expression",TRACE_EXIT,(PPTREE)0);
#line 3264 "cplus.met"
    _funcLevel--;
#line 3264 "cplus.met"
    return((PPTREE) -1) ;
#line 3264 "cplus.met"

#line 3264 "cplus.met"
postfix_expression_ret :
#line 3264 "cplus.met"
    
#line 3264 "cplus.met"
    _Debug = TRACE_RULE("postfix_expression",TRACE_RETURN,_retValue);
#line 3264 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3264 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3264 "cplus.met"
    return _retValue ;
#line 3264 "cplus.met"
}
#line 3264 "cplus.met"

#line 3264 "cplus.met"
#line 3311 "cplus.met"
PPTREE cplus::primary_expression ( int error_free)
#line 3311 "cplus.met"
{
#line 3311 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3311 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3311 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3311 "cplus.met"
    int _Debug = TRACE_RULE("primary_expression",TRACE_ENTER,(PPTREE)0);
#line 3311 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3311 "cplus.met"
#line 3311 "cplus.met"
    PPTREE result = (PPTREE) 0,expTree = (PPTREE) 0,list = (PPTREE) 0;
#line 3311 "cplus.met"
#line 3313 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3313 "cplus.met"
    switch( lexEl.Value) {
#line 3313 "cplus.met"
#line 3316 "cplus.met"
        case POUV : 
#line 3316 "cplus.met"
            tokenAhead = 0 ;
#line 3316 "cplus.met"
            CommTerm();
#line 3316 "cplus.met"
#line 3315 "cplus.met"
#line 3316 "cplus.met"
            if ( (expTree=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3316 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3316 "cplus.met"
            }
#line 3316 "cplus.met"
#line 3317 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3317 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3317 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,")")
#line 3317 "cplus.met"
            } else {
#line 3317 "cplus.met"
                tokenAhead = 0 ;
#line 3317 "cplus.met"
            }
#line 3317 "cplus.met"
#line 3318 "cplus.met"
            {
#line 3318 "cplus.met"
                PPTREE _ptTree0=0;
#line 3318 "cplus.met"
                {
#line 3318 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3318 "cplus.met"
                    _ptRes1= MakeTree(EXP, 1);
#line 3318 "cplus.met"
                    ReplaceTree(_ptRes1, 1, expTree );
#line 3318 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3318 "cplus.met"
                }
#line 3318 "cplus.met"
                _retValue =_ptTree0;
#line 3318 "cplus.met"
                goto primary_expression_ret;
#line 3318 "cplus.met"
            }
#line 3318 "cplus.met"
#line 3318 "cplus.met"
            break;
#line 3318 "cplus.met"
#line 3320 "cplus.met"
        case OPERATOR : 
#line 3320 "cplus.met"
#line 3320 "cplus.met"
            {
#line 3320 "cplus.met"
                PPTREE _ptTree0=0;
#line 3320 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(operator_function_name)(error_free), 113, cplus))== (PPTREE) -1 ) {
#line 3320 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3320 "cplus.met"
                }
#line 3320 "cplus.met"
                _retValue =_ptTree0;
#line 3320 "cplus.met"
                goto primary_expression_ret;
#line 3320 "cplus.met"
            }
#line 3320 "cplus.met"
            break;
#line 3320 "cplus.met"
#line 3321 "cplus.met"
        case TILD : 
#line 3321 "cplus.met"
#line 3321 "cplus.met"
            {
#line 3321 "cplus.met"
                PPTREE _ptTree0=0;
#line 3321 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(qualified_name)(error_free), 126, cplus))== (PPTREE) -1 ) {
#line 3321 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3321 "cplus.met"
                }
#line 3321 "cplus.met"
                _retValue =_ptTree0;
#line 3321 "cplus.met"
                goto primary_expression_ret;
#line 3321 "cplus.met"
            }
#line 3321 "cplus.met"
            break;
#line 3321 "cplus.met"
#line 3322 "cplus.met"
        case META : 
#line 3322 "cplus.met"
#line 3323 "cplus.met"
#line 3324 "cplus.met"
            {
#line 3324 "cplus.met"
                PPTREE _ptTree0=0;
#line 3324 "cplus.met"
                {
#line 3324 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3324 "cplus.met"
                    _ptRes1= MakeTree(META, 1);
#line 3324 "cplus.met"
                    (tokenAhead == 7|| (LexMeta(),TRACE_LEX(1)));
#line 3324 "cplus.met"
                    if ( ! TERM_OR_META(META,"META") || !(BUILD_TERM_META(_ptTree1))) {
#line 3324 "cplus.met"
                        MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,expTree,list,result);
                        TOKEN_EXIT(primary_expression_exit,"META")
#line 3324 "cplus.met"
                    } else {
#line 3324 "cplus.met"
                        tokenAhead = 0 ;
#line 3324 "cplus.met"
                    }
#line 3324 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3324 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3324 "cplus.met"
                }
#line 3324 "cplus.met"
                _retValue =_ptTree0;
#line 3324 "cplus.met"
                goto primary_expression_ret;
#line 3324 "cplus.met"
            }
#line 3324 "cplus.met"
#line 3324 "cplus.met"
            break;
#line 3324 "cplus.met"
#line 3326 "cplus.met"
        case IDENT : 
#line 3326 "cplus.met"
#line 3327 "cplus.met"
            if ((tokenAhead == 12|| (PushFunction(),TRACE_LEX(1)))&&TERM_OR_META(PUSH_FUNCTION,"PUSH_FUNCTION") && !(tokenAhead = 0) && ( BUILD_TERM_META(result))) {
#line 3327 "cplus.met"
#line 3328 "cplus.met"
#line 3329 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3329 "cplus.met"
                if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3329 "cplus.met"
                    MulFreeTree(3,expTree,list,result);
                    TOKEN_EXIT(primary_expression_exit,"(")
#line 3329 "cplus.met"
                } else {
#line 3329 "cplus.met"
                    tokenAhead = 0 ;
#line 3329 "cplus.met"
                }
#line 3329 "cplus.met"
#line 3330 "cplus.met"
                {
#line 3330 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3330 "cplus.met"
                    {
#line 3330 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3330 "cplus.met"
                        _ptRes1= MakeTree(IDENT, 1);
#line 3330 "cplus.met"
                        (tokenAhead == 11|| (PushArgument(),TRACE_LEX(1)));
#line 3330 "cplus.met"
                        if ( ! TERM_OR_META(PUSH_ARGUMENT,"PUSH_ARGUMENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3330 "cplus.met"
                            MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,expTree,list,result);
                            TOKEN_EXIT(primary_expression_exit,"PUSH_ARGUMENT")
#line 3330 "cplus.met"
                        } else {
#line 3330 "cplus.met"
                            tokenAhead = 0 ;
#line 3330 "cplus.met"
                        }
#line 3330 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3330 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3330 "cplus.met"
                    }
#line 3330 "cplus.met"
                    list =AddList(list , _ptTree0);
#line 3330 "cplus.met"
                }
#line 3330 "cplus.met"
#line 3331 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3331 "cplus.met"
                if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3331 "cplus.met"
                    MulFreeTree(3,expTree,list,result);
                    TOKEN_EXIT(primary_expression_exit,",")
#line 3331 "cplus.met"
                } else {
#line 3331 "cplus.met"
                    tokenAhead = 0 ;
#line 3331 "cplus.met"
                }
#line 3331 "cplus.met"
#line 3332 "cplus.met"
                {
#line 3332 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3332 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3332 "cplus.met"
                        MulFreeTree(4,_ptTree0,expTree,list,result);
                        PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3332 "cplus.met"
                    }
#line 3332 "cplus.met"
                    list =AddList(list , _ptTree0);
#line 3332 "cplus.met"
                }
#line 3332 "cplus.met"
#line 3333 "cplus.met"
                {
#line 3333 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3333 "cplus.met"
                    _ptRes0= MakeTree(EXP_SEQ, 1);
#line 3333 "cplus.met"
                    ReplaceTree(_ptRes0, 1, list );
#line 3333 "cplus.met"
                    expTree=_ptRes0;
#line 3333 "cplus.met"
                }
#line 3333 "cplus.met"
#line 3334 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3334 "cplus.met"
                if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3334 "cplus.met"
                    MulFreeTree(3,expTree,list,result);
                    TOKEN_EXIT(primary_expression_exit,")")
#line 3334 "cplus.met"
                } else {
#line 3334 "cplus.met"
                    tokenAhead = 0 ;
#line 3334 "cplus.met"
                }
#line 3334 "cplus.met"
#line 3335 "cplus.met"
                {
#line 3335 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3335 "cplus.met"
                    {
#line 3335 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3335 "cplus.met"
                        _ptRes1= MakeTree(EXP_LIST, 2);
#line 3335 "cplus.met"
                        {
#line 3335 "cplus.met"
                            PPTREE _ptRes2=0;
#line 3335 "cplus.met"
                            _ptRes2= MakeTree(IDENT, 1);
#line 3335 "cplus.met"
                            ReplaceTree(_ptRes2, 1, result );
#line 3335 "cplus.met"
                            _ptTree1=_ptRes2;
#line 3335 "cplus.met"
                        }
#line 3335 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3335 "cplus.met"
                        ReplaceTree(_ptRes1, 2, expTree );
#line 3335 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3335 "cplus.met"
                    }
#line 3335 "cplus.met"
                    _retValue =_ptTree0;
#line 3335 "cplus.met"
                    goto primary_expression_ret;
#line 3335 "cplus.met"
                }
#line 3335 "cplus.met"
#line 3335 "cplus.met"
#line 3335 "cplus.met"
            } else {
#line 3335 "cplus.met"
#line 3338 "cplus.met"
                {
#line 3338 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3338 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(qualified_name)(error_free), 126, cplus))== (PPTREE) -1 ) {
#line 3338 "cplus.met"
                        MulFreeTree(4,_ptTree0,expTree,list,result);
                        PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3338 "cplus.met"
                    }
#line 3338 "cplus.met"
                    _retValue =_ptTree0;
#line 3338 "cplus.met"
                    goto primary_expression_ret;
#line 3338 "cplus.met"
                }
#line 3338 "cplus.met"
            }
#line 3338 "cplus.met"
            break;
#line 3338 "cplus.met"
#line 3339 "cplus.met"
        case STRING : 
#line 3339 "cplus.met"
#line 3339 "cplus.met"
            {
#line 3339 "cplus.met"
                PPTREE _ptTree0=0;
#line 3339 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(string_list)(error_free), 151, cplus))== (PPTREE) -1 ) {
#line 3339 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3339 "cplus.met"
                }
#line 3339 "cplus.met"
                _retValue =_ptTree0;
#line 3339 "cplus.met"
                goto primary_expression_ret;
#line 3339 "cplus.met"
            }
#line 3339 "cplus.met"
            break;
#line 3339 "cplus.met"
#line 3340 "cplus.met"
        case POINPOINPOIN : 
#line 3340 "cplus.met"
            tokenAhead = 0 ;
#line 3340 "cplus.met"
            CommTerm();
#line 3340 "cplus.met"
#line 3340 "cplus.met"
            {
#line 3340 "cplus.met"
                PPTREE _ptTree0=0;
#line 3340 "cplus.met"
                {
#line 3340 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3340 "cplus.met"
                    _ptRes1= MakeTree(ELIPSIS_EXPRESSION, 0);
#line 3340 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3340 "cplus.met"
                }
#line 3340 "cplus.met"
                _retValue =_ptTree0;
#line 3340 "cplus.met"
                goto primary_expression_ret;
#line 3340 "cplus.met"
            }
#line 3340 "cplus.met"
            break;
#line 3340 "cplus.met"
#line 3341 "cplus.met"
        case VA_ARG : 
#line 3341 "cplus.met"
            tokenAhead = 0 ;
#line 3341 "cplus.met"
            CommTerm();
#line 3341 "cplus.met"
#line 3342 "cplus.met"
#line 3343 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3343 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3343 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,"(")
#line 3343 "cplus.met"
            } else {
#line 3343 "cplus.met"
                tokenAhead = 0 ;
#line 3343 "cplus.met"
            }
#line 3343 "cplus.met"
#line 3344 "cplus.met"
            {
#line 3344 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3344 "cplus.met"
                _ptRes0= MakeTree(VA_ARG, 2);
#line 3344 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, cplus))== (PPTREE) -1 ) {
#line 3344 "cplus.met"
                    MulFreeTree(5,_ptRes0,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3344 "cplus.met"
                }
#line 3344 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3344 "cplus.met"
                expTree=_ptRes0;
#line 3344 "cplus.met"
            }
#line 3344 "cplus.met"
#line 3345 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3345 "cplus.met"
            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3345 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,",")
#line 3345 "cplus.met"
            } else {
#line 3345 "cplus.met"
                tokenAhead = 0 ;
#line 3345 "cplus.met"
            }
#line 3345 "cplus.met"
#line 3346 "cplus.met"
            {
#line 3346 "cplus.met"
                PPTREE _ptTree0=0;
#line 3346 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(type_name)(error_free), 157, cplus))== (PPTREE) -1 ) {
#line 3346 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3346 "cplus.met"
                }
#line 3346 "cplus.met"
                ReplaceTree(expTree , 2 , _ptTree0);
#line 3346 "cplus.met"
            }
#line 3346 "cplus.met"
#line 3347 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3347 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3347 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,")")
#line 3347 "cplus.met"
            } else {
#line 3347 "cplus.met"
                tokenAhead = 0 ;
#line 3347 "cplus.met"
            }
#line 3347 "cplus.met"
#line 3348 "cplus.met"
            {
#line 3348 "cplus.met"
                _retValue = expTree ;
#line 3348 "cplus.met"
                goto primary_expression_ret;
#line 3348 "cplus.met"
                
#line 3348 "cplus.met"
            }
#line 3348 "cplus.met"
#line 3348 "cplus.met"
            break;
#line 3348 "cplus.met"
#line 3350 "cplus.met"
        case _GENERIC : 
#line 3350 "cplus.met"
#line 3350 "cplus.met"
            {
#line 3350 "cplus.met"
                PPTREE _ptTree0=0;
#line 3350 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(generic)(error_free), 83, cplus))== (PPTREE) -1 ) {
#line 3350 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3350 "cplus.met"
                }
#line 3350 "cplus.met"
                _retValue =_ptTree0;
#line 3350 "cplus.met"
                goto primary_expression_ret;
#line 3350 "cplus.met"
            }
#line 3350 "cplus.met"
            break;
#line 3350 "cplus.met"
#line 3351 "cplus.met"
        case COUV : 
#line 3351 "cplus.met"
#line 3351 "cplus.met"
            {
#line 3351 "cplus.met"
                PPTREE _ptTree0=0;
#line 3351 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(lambda)(error_free), 95, cplus))== (PPTREE) -1 ) {
#line 3351 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3351 "cplus.met"
                }
#line 3351 "cplus.met"
                _retValue =_ptTree0;
#line 3351 "cplus.met"
                goto primary_expression_ret;
#line 3351 "cplus.met"
            }
#line 3351 "cplus.met"
            break;
#line 3351 "cplus.met"
#line 3352 "cplus.met"
        default : 
#line 3352 "cplus.met"
#line 3352 "cplus.met"
            {
#line 3352 "cplus.met"
                PPTREE _ptTree0=0;
#line 3352 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(constan)(error_free), 36, cplus))== (PPTREE) -1 ) {
#line 3352 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3352 "cplus.met"
                }
#line 3352 "cplus.met"
                _retValue =_ptTree0;
#line 3352 "cplus.met"
                goto primary_expression_ret;
#line 3352 "cplus.met"
            }
#line 3352 "cplus.met"
            break;
#line 3352 "cplus.met"
    }
#line 3352 "cplus.met"
#line 3352 "cplus.met"
#line 3353 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3353 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3353 "cplus.met"
return((PPTREE) 0);
#line 3353 "cplus.met"

#line 3353 "cplus.met"
primary_expression_exit :
#line 3353 "cplus.met"

#line 3353 "cplus.met"
    _Debug = TRACE_RULE("primary_expression",TRACE_EXIT,(PPTREE)0);
#line 3353 "cplus.met"
    _funcLevel--;
#line 3353 "cplus.met"
    return((PPTREE) -1) ;
#line 3353 "cplus.met"

#line 3353 "cplus.met"
primary_expression_ret :
#line 3353 "cplus.met"
    
#line 3353 "cplus.met"
    _Debug = TRACE_RULE("primary_expression",TRACE_RETURN,_retValue);
#line 3353 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3353 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3353 "cplus.met"
    return _retValue ;
#line 3353 "cplus.met"
}
#line 3353 "cplus.met"

#line 3353 "cplus.met"
