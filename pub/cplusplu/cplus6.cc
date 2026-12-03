/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 3366 "cplus.met"
PPTREE cplus::operator_function_name ( int error_free)
#line 3366 "cplus.met"
{
#line 3366 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3366 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3366 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3366 "cplus.met"
    int _Debug = TRACE_RULE("operator_function_name",TRACE_ENTER,(PPTREE)0);
#line 3366 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3366 "cplus.met"
#line 3366 "cplus.met"
    PPTREE retTree = (PPTREE) 0,valTree = (PPTREE) 0,list = (PPTREE) 0;
#line 3366 "cplus.met"
#line 3368 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3368 "cplus.met"
    if (  !SEE_TOKEN( OPERATOR,"operator") || !(CommTerm(),1)) {
#line 3368 "cplus.met"
        MulFreeTree(3,list,retTree,valTree);
        TOKEN_EXIT(operator_function_name_exit,"operator")
#line 3368 "cplus.met"
    } else {
#line 3368 "cplus.met"
        tokenAhead = 0 ;
#line 3368 "cplus.met"
    }
#line 3368 "cplus.met"
#line 3369 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3369 "cplus.met"
    switch( lexEl.Value) {
#line 3369 "cplus.met"
#line 3370 "cplus.met"
        case NEW : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("new"));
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
        case DELETE : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("delete"));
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
        case PLUS : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("+"));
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
        case TIRE : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("-"));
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
        case ETOI : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("*"));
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
        case META : 
#line 3375 "cplus.met"
        case SLAS : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("/"));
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
        case POURC : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("%"));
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
        case CHAP : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("^"));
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
        case ETCO : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("&"));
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
        case VBAR : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("|"));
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
        case TILD : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("~"));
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
        case EXCL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("!"));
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
        case EGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("="));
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
        case SUPE : 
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
                    ReplaceTree(_ptRes1, 1, MakeString (">"));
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
        case INFE : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("<"));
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
        case PLUSEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("+="));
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
        case TIREEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("-="));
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
        case ETOIEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("*="));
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
        case SLASEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("/="));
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
        case POURCEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("%="));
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
        case CHAPEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("^="));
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
        case ETCOEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("&="));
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
        case VBAREGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("|="));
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
        case EXCLEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("!="));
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
        case EGALEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("=="));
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
        case INFEEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("<="));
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
        case SUPEEGAL : 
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
                    ReplaceTree(_ptRes1, 1, MakeString (">="));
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
        case INFEINFE : 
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
                    ReplaceTree(_ptRes1, 1, MakeString ("<<"));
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
#line 3398 "cplus.met"
        case SUPESUPE : 
#line 3398 "cplus.met"
            tokenAhead = 0 ;
#line 3398 "cplus.met"
            CommTerm();
#line 3398 "cplus.met"
#line 3398 "cplus.met"
            {
#line 3398 "cplus.met"
                PPTREE _ptTree0=0;
#line 3398 "cplus.met"
                {
#line 3398 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3398 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3398 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (">>"));
#line 3398 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3398 "cplus.met"
                }
#line 3398 "cplus.met"
                _retValue =_ptTree0;
#line 3398 "cplus.met"
                goto operator_function_name_ret;
#line 3398 "cplus.met"
            }
#line 3398 "cplus.met"
            break;
#line 3398 "cplus.met"
#line 3399 "cplus.met"
        case INFEINFEEGAL : 
#line 3399 "cplus.met"
            tokenAhead = 0 ;
#line 3399 "cplus.met"
            CommTerm();
#line 3399 "cplus.met"
#line 3399 "cplus.met"
            {
#line 3399 "cplus.met"
                PPTREE _ptTree0=0;
#line 3399 "cplus.met"
                {
#line 3399 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3399 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3399 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("<<="));
#line 3399 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3399 "cplus.met"
                }
#line 3399 "cplus.met"
                _retValue =_ptTree0;
#line 3399 "cplus.met"
                goto operator_function_name_ret;
#line 3399 "cplus.met"
            }
#line 3399 "cplus.met"
            break;
#line 3399 "cplus.met"
#line 3400 "cplus.met"
        case SUPESUPEEGAL : 
#line 3400 "cplus.met"
            tokenAhead = 0 ;
#line 3400 "cplus.met"
            CommTerm();
#line 3400 "cplus.met"
#line 3400 "cplus.met"
            {
#line 3400 "cplus.met"
                PPTREE _ptTree0=0;
#line 3400 "cplus.met"
                {
#line 3400 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3400 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3400 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (">>="));
#line 3400 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3400 "cplus.met"
                }
#line 3400 "cplus.met"
                _retValue =_ptTree0;
#line 3400 "cplus.met"
                goto operator_function_name_ret;
#line 3400 "cplus.met"
            }
#line 3400 "cplus.met"
            break;
#line 3400 "cplus.met"
#line 3401 "cplus.met"
        case ETCOETCO : 
#line 3401 "cplus.met"
            tokenAhead = 0 ;
#line 3401 "cplus.met"
            CommTerm();
#line 3401 "cplus.met"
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
                    ReplaceTree(_ptRes1, 1, MakeString ("&&"));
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
            break;
#line 3401 "cplus.met"
#line 3402 "cplus.met"
        case VBARVBAR : 
#line 3402 "cplus.met"
            tokenAhead = 0 ;
#line 3402 "cplus.met"
            CommTerm();
#line 3402 "cplus.met"
#line 3402 "cplus.met"
            {
#line 3402 "cplus.met"
                PPTREE _ptTree0=0;
#line 3402 "cplus.met"
                {
#line 3402 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3402 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3402 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("||"));
#line 3402 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3402 "cplus.met"
                }
#line 3402 "cplus.met"
                _retValue =_ptTree0;
#line 3402 "cplus.met"
                goto operator_function_name_ret;
#line 3402 "cplus.met"
            }
#line 3402 "cplus.met"
            break;
#line 3402 "cplus.met"
#line 3403 "cplus.met"
        case PLUSPLUS : 
#line 3403 "cplus.met"
            tokenAhead = 0 ;
#line 3403 "cplus.met"
            CommTerm();
#line 3403 "cplus.met"
#line 3403 "cplus.met"
            {
#line 3403 "cplus.met"
                PPTREE _ptTree0=0;
#line 3403 "cplus.met"
                {
#line 3403 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3403 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3403 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("++"));
#line 3403 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3403 "cplus.met"
                }
#line 3403 "cplus.met"
                _retValue =_ptTree0;
#line 3403 "cplus.met"
                goto operator_function_name_ret;
#line 3403 "cplus.met"
            }
#line 3403 "cplus.met"
            break;
#line 3403 "cplus.met"
#line 3404 "cplus.met"
        case TIRETIRE : 
#line 3404 "cplus.met"
            tokenAhead = 0 ;
#line 3404 "cplus.met"
            CommTerm();
#line 3404 "cplus.met"
#line 3404 "cplus.met"
            {
#line 3404 "cplus.met"
                PPTREE _ptTree0=0;
#line 3404 "cplus.met"
                {
#line 3404 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3404 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3404 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("--"));
#line 3404 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3404 "cplus.met"
                }
#line 3404 "cplus.met"
                _retValue =_ptTree0;
#line 3404 "cplus.met"
                goto operator_function_name_ret;
#line 3404 "cplus.met"
            }
#line 3404 "cplus.met"
            break;
#line 3404 "cplus.met"
#line 3405 "cplus.met"
        case VIRG : 
#line 3405 "cplus.met"
            tokenAhead = 0 ;
#line 3405 "cplus.met"
            CommTerm();
#line 3405 "cplus.met"
#line 3405 "cplus.met"
            {
#line 3405 "cplus.met"
                PPTREE _ptTree0=0;
#line 3405 "cplus.met"
                {
#line 3405 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3405 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3405 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString (","));
#line 3405 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3405 "cplus.met"
                }
#line 3405 "cplus.met"
                _retValue =_ptTree0;
#line 3405 "cplus.met"
                goto operator_function_name_ret;
#line 3405 "cplus.met"
            }
#line 3405 "cplus.met"
            break;
#line 3405 "cplus.met"
#line 3406 "cplus.met"
        case TIRESUPE : 
#line 3406 "cplus.met"
            tokenAhead = 0 ;
#line 3406 "cplus.met"
            CommTerm();
#line 3406 "cplus.met"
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
                    ReplaceTree(_ptRes1, 1, MakeString ("->"));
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
            break;
#line 3406 "cplus.met"
#line 3407 "cplus.met"
        case TIRESUPEETOI : 
#line 3407 "cplus.met"
            tokenAhead = 0 ;
#line 3407 "cplus.met"
            CommTerm();
#line 3407 "cplus.met"
#line 3407 "cplus.met"
            {
#line 3407 "cplus.met"
                PPTREE _ptTree0=0;
#line 3407 "cplus.met"
                {
#line 3407 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3407 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3407 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("->*"));
#line 3407 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3407 "cplus.met"
                }
#line 3407 "cplus.met"
                _retValue =_ptTree0;
#line 3407 "cplus.met"
                goto operator_function_name_ret;
#line 3407 "cplus.met"
            }
#line 3407 "cplus.met"
            break;
#line 3407 "cplus.met"
#line 3410 "cplus.met"
        case POUV : 
#line 3410 "cplus.met"
            tokenAhead = 0 ;
#line 3410 "cplus.met"
            CommTerm();
#line 3410 "cplus.met"
#line 3409 "cplus.met"
#line 3410 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3410 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3410 "cplus.met"
                MulFreeTree(3,list,retTree,valTree);
                TOKEN_EXIT(operator_function_name_exit,")")
#line 3410 "cplus.met"
            } else {
#line 3410 "cplus.met"
                tokenAhead = 0 ;
#line 3410 "cplus.met"
            }
#line 3410 "cplus.met"
#line 3411 "cplus.met"
            {
#line 3411 "cplus.met"
                PPTREE _ptTree0=0;
#line 3411 "cplus.met"
                {
#line 3411 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3411 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3411 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("()"));
#line 3411 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3411 "cplus.met"
                }
#line 3411 "cplus.met"
                _retValue =_ptTree0;
#line 3411 "cplus.met"
                goto operator_function_name_ret;
#line 3411 "cplus.met"
            }
#line 3411 "cplus.met"
#line 3411 "cplus.met"
            break;
#line 3411 "cplus.met"
#line 3415 "cplus.met"
        case COUV : 
#line 3415 "cplus.met"
            tokenAhead = 0 ;
#line 3415 "cplus.met"
            CommTerm();
#line 3415 "cplus.met"
#line 3414 "cplus.met"
#line 3415 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3415 "cplus.met"
            if (  !SEE_TOKEN( CFER,"]") || !(CommTerm(),1)) {
#line 3415 "cplus.met"
                MulFreeTree(3,list,retTree,valTree);
                TOKEN_EXIT(operator_function_name_exit,"]")
#line 3415 "cplus.met"
            } else {
#line 3415 "cplus.met"
                tokenAhead = 0 ;
#line 3415 "cplus.met"
            }
#line 3415 "cplus.met"
#line 3416 "cplus.met"
            {
#line 3416 "cplus.met"
                PPTREE _ptTree0=0;
#line 3416 "cplus.met"
                {
#line 3416 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3416 "cplus.met"
                    _ptRes1= MakeTree(OPERATOR, 1);
#line 3416 "cplus.met"
                    ReplaceTree(_ptRes1, 1, MakeString ("[]"));
#line 3416 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3416 "cplus.met"
                }
#line 3416 "cplus.met"
                _retValue =_ptTree0;
#line 3416 "cplus.met"
                goto operator_function_name_ret;
#line 3416 "cplus.met"
            }
#line 3416 "cplus.met"
#line 3416 "cplus.met"
            break;
#line 3416 "cplus.met"
#line 3416 "cplus.met"
        default : 
#line 3416 "cplus.met"
#line 3416 "cplus.met"
            break;
#line 3416 "cplus.met"
    }
#line 3416 "cplus.met"
#line 3420 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(const_or_volatile), 35, cplus)){
#line 3420 "cplus.met"
#line 3421 "cplus.met"
        {
#line 3421 "cplus.met"
            PPTREE _ptRes0=0;
#line 3421 "cplus.met"
            _ptRes0= MakeTree(FOR_DECLARATION, 3);
#line 3421 "cplus.met"
            ReplaceTree(_ptRes0, 1, retTree );
#line 3421 "cplus.met"
            retTree=_ptRes0;
#line 3421 "cplus.met"
        }
#line 3421 "cplus.met"
    } else {
#line 3421 "cplus.met"
#line 3423 "cplus.met"
        {
#line 3423 "cplus.met"
            PPTREE _ptRes0=0;
#line 3423 "cplus.met"
            _ptRes0= MakeTree(FOR_DECLARATION, 3);
#line 3423 "cplus.met"
            retTree=_ptRes0;
#line 3423 "cplus.met"
        }
#line 3423 "cplus.met"
    }
#line 3423 "cplus.met"
#line 3424 "cplus.met"
    {
#line 3424 "cplus.met"
        PPTREE _ptTree0=0;
#line 3424 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 3424 "cplus.met"
            MulFreeTree(4,_ptTree0,list,retTree,valTree);
            PROG_EXIT(operator_function_name_exit,"operator_function_name")
#line 3424 "cplus.met"
        }
#line 3424 "cplus.met"
        ReplaceTree(retTree , 2 , _ptTree0);
#line 3424 "cplus.met"
    }
#line 3424 "cplus.met"
#line 3425 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(ptr_operator), 125, cplus)){
#line 3425 "cplus.met"
#line 3426 "cplus.met"
#line 3427 "cplus.met"
        list =AddList(list ,valTree );
#line 3427 "cplus.met"
#line 3428 "cplus.met"
        ReplaceTree(retTree ,3 ,list );
#line 3428 "cplus.met"
#line 3428 "cplus.met"
#line 3428 "cplus.met"
    }
#line 3428 "cplus.met"
#line 3430 "cplus.met"
    {
#line 3430 "cplus.met"
        PPTREE _ptTree0=0;
#line 3430 "cplus.met"
        {
#line 3430 "cplus.met"
            PPTREE _ptRes1=0;
#line 3430 "cplus.met"
            _ptRes1= MakeTree(OPERATOR, 1);
#line 3430 "cplus.met"
            ReplaceTree(_ptRes1, 1, retTree );
#line 3430 "cplus.met"
            _ptTree0=_ptRes1;
#line 3430 "cplus.met"
        }
#line 3430 "cplus.met"
        _retValue =_ptTree0;
#line 3430 "cplus.met"
        goto operator_function_name_ret;
#line 3430 "cplus.met"
    }
#line 3430 "cplus.met"
#line 3430 "cplus.met"
#line 3430 "cplus.met"

#line 3431 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3431 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3431 "cplus.met"
return((PPTREE) 0);
#line 3431 "cplus.met"

#line 3431 "cplus.met"
operator_function_name_exit :
#line 3431 "cplus.met"

#line 3431 "cplus.met"
    _Debug = TRACE_RULE("operator_function_name",TRACE_EXIT,(PPTREE)0);
#line 3431 "cplus.met"
    _funcLevel--;
#line 3431 "cplus.met"
    return((PPTREE) -1) ;
#line 3431 "cplus.met"

#line 3431 "cplus.met"
operator_function_name_ret :
#line 3431 "cplus.met"
    
#line 3431 "cplus.met"
    _Debug = TRACE_RULE("operator_function_name",TRACE_RETURN,_retValue);
#line 3431 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3431 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3431 "cplus.met"
    return _retValue ;
#line 3431 "cplus.met"
}
#line 3431 "cplus.met"

#line 3431 "cplus.met"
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
#line 3463 "cplus.met"
PPTREE cplus::parameter_list ( int error_free)
#line 3463 "cplus.met"
{
#line 3463 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3463 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3463 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3463 "cplus.met"
    int _Debug = TRACE_RULE("parameter_list",TRACE_ENTER,(PPTREE)0);
#line 3463 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3463 "cplus.met"
#line 3463 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3463 "cplus.met"
#line 3463 "cplus.met"
    PPTREE paramList = (PPTREE) 0,none = (PPTREE) 0;
#line 3463 "cplus.met"
#line 3465 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3465 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3465 "cplus.met"
        MulFreeTree(3,_addlist1,none,paramList);
        TOKEN_EXIT(parameter_list_exit,"(")
#line 3465 "cplus.met"
    } else {
#line 3465 "cplus.met"
        tokenAhead = 0 ;
#line 3465 "cplus.met"
    }
#line 3465 "cplus.met"
#line 3466 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT")){
#line 3466 "cplus.met"
#line 3467 "cplus.met"
#line 3468 "cplus.met"
         { int exit = 0 ;
#line 3468 "cplus.met"
#line 3469 "cplus.met"
        {
#line 3469 "cplus.met"
            PPTREE _ptTree0=0;
#line 3469 "cplus.met"
            {
#line 3469 "cplus.met"
                PPTREE _ptTree1=0,_ptRes1=0;
#line 3469 "cplus.met"
                _ptRes1= MakeTree(IDENT, 1);
#line 3469 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3469 "cplus.met"
                if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3469 "cplus.met"
                    MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,_addlist1,none,paramList);
                    TOKEN_EXIT(parameter_list_exit,"IDENT")
#line 3469 "cplus.met"
                } else {
#line 3469 "cplus.met"
                    tokenAhead = 0 ;
#line 3469 "cplus.met"
                }
#line 3469 "cplus.met"
                ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3469 "cplus.met"
                _ptTree0=_ptRes1;
#line 3469 "cplus.met"
            }
#line 3469 "cplus.met"
            paramList =AddList(paramList , _ptTree0);
#line 3469 "cplus.met"
        }
#line 3469 "cplus.met"
#line 3469 "cplus.met"
        _addlist1 = paramList ;
#line 3469 "cplus.met"
#line 3470 "cplus.met"
        while ((! ( exit )) && 
#line 3470 "cplus.met"
              ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1))) { 
#line 3470 "cplus.met"
#line 3471 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT")){
#line 3471 "cplus.met"
#line 3472 "cplus.met"
#line 3472 "cplus.met"
                {
#line 3472 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3472 "cplus.met"
                    {
#line 3472 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3472 "cplus.met"
                        _ptRes1= MakeTree(IDENT, 1);
#line 3472 "cplus.met"
                        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3472 "cplus.met"
                        if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3472 "cplus.met"
                            MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,_addlist1,none,paramList);
                            TOKEN_EXIT(parameter_list_exit,"IDENT")
#line 3472 "cplus.met"
                        } else {
#line 3472 "cplus.met"
                            tokenAhead = 0 ;
#line 3472 "cplus.met"
                        }
#line 3472 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3472 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3472 "cplus.met"
                    }
#line 3472 "cplus.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3472 "cplus.met"
                }
#line 3472 "cplus.met"
#line 3472 "cplus.met"
                if (paramList){
#line 3472 "cplus.met"
#line 3472 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 3472 "cplus.met"
                } else {
#line 3472 "cplus.met"
#line 3472 "cplus.met"
                    paramList = _addlist1 ;
#line 3472 "cplus.met"
                }
#line 3472 "cplus.met"
            } else {
#line 3472 "cplus.met"
#line 3474 "cplus.met"
#line 3475 "cplus.met"
                {
#line 3475 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3475 "cplus.met"
                    {
#line 3475 "cplus.met"
                        PPTREE _ptRes1=0;
#line 3475 "cplus.met"
                        _ptRes1= MakeTree(VAR_LIST, 0);
#line 3475 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3475 "cplus.met"
                    }
#line 3475 "cplus.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3475 "cplus.met"
                }
#line 3475 "cplus.met"
#line 3475 "cplus.met"
                if (paramList){
#line 3475 "cplus.met"
#line 3475 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 3475 "cplus.met"
                } else {
#line 3475 "cplus.met"
#line 3475 "cplus.met"
                    paramList = _addlist1 ;
#line 3475 "cplus.met"
                }
#line 3475 "cplus.met"
#line 3476 "cplus.met"
                 exit = 1 ;
#line 3476 "cplus.met"
#line 3477 "cplus.met"
                if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1)){
#line 3477 "cplus.met"
#line 3477 "cplus.met"
                }
#line 3477 "cplus.met"
#line 3477 "cplus.met"
            }
#line 3477 "cplus.met"
        } 
#line 3477 "cplus.met"
#line 3480 "cplus.met"
        if ((! ( exit )) && 
#line 3480 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1))){
#line 3480 "cplus.met"
#line 3481 "cplus.met"
            {
#line 3481 "cplus.met"
                PPTREE _ptTree0=0;
#line 3481 "cplus.met"
                {
#line 3481 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3481 "cplus.met"
                    _ptRes1= MakeTree(VAR_LIST, 0);
#line 3481 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3481 "cplus.met"
                }
#line 3481 "cplus.met"
                paramList =AddList(paramList , _ptTree0);
#line 3481 "cplus.met"
            }
#line 3481 "cplus.met"
#line 3481 "cplus.met"
        }
#line 3481 "cplus.met"
#line 3482 "cplus.met"
         } 
#line 3482 "cplus.met"
#line 3482 "cplus.met"
#line 3482 "cplus.met"
    } else {
#line 3482 "cplus.met"
#line 3485 "cplus.met"
        paramList =AddList(paramList ,none );
#line 3485 "cplus.met"
    }
#line 3485 "cplus.met"
#line 3486 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3486 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3486 "cplus.met"
        MulFreeTree(3,_addlist1,none,paramList);
        TOKEN_EXIT(parameter_list_exit,")")
#line 3486 "cplus.met"
    } else {
#line 3486 "cplus.met"
        tokenAhead = 0 ;
#line 3486 "cplus.met"
    }
#line 3486 "cplus.met"
#line 3487 "cplus.met"
    {
#line 3487 "cplus.met"
        _retValue = paramList ;
#line 3487 "cplus.met"
        goto parameter_list_ret;
#line 3487 "cplus.met"
        
#line 3487 "cplus.met"
    }
#line 3487 "cplus.met"
#line 3487 "cplus.met"
#line 3487 "cplus.met"

#line 3488 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3488 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3488 "cplus.met"
return((PPTREE) 0);
#line 3488 "cplus.met"

#line 3488 "cplus.met"
parameter_list_exit :
#line 3488 "cplus.met"

#line 3488 "cplus.met"
    _Debug = TRACE_RULE("parameter_list",TRACE_EXIT,(PPTREE)0);
#line 3488 "cplus.met"
    _funcLevel--;
#line 3488 "cplus.met"
    return((PPTREE) -1) ;
#line 3488 "cplus.met"

#line 3488 "cplus.met"
parameter_list_ret :
#line 3488 "cplus.met"
    
#line 3488 "cplus.met"
    _Debug = TRACE_RULE("parameter_list",TRACE_RETURN,_retValue);
#line 3488 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3488 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3488 "cplus.met"
    return _retValue ;
#line 3488 "cplus.met"
}
#line 3488 "cplus.met"

#line 3488 "cplus.met"
#line 3490 "cplus.met"
PPTREE cplus::parameter_list_extended ( int error_free)
#line 3490 "cplus.met"
{
#line 3490 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3490 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3490 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3490 "cplus.met"
    int _Debug = TRACE_RULE("parameter_list_extended",TRACE_ENTER,(PPTREE)0);
#line 3490 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3490 "cplus.met"
#line 3490 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3490 "cplus.met"
#line 3490 "cplus.met"
    PPTREE paramList = (PPTREE) 0,valTree = (PPTREE) 0;
#line 3490 "cplus.met"
#line 3492 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3492 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3492 "cplus.met"
        MulFreeTree(3,_addlist1,paramList,valTree);
        TOKEN_EXIT(parameter_list_extended_exit,"(")
#line 3492 "cplus.met"
    } else {
#line 3492 "cplus.met"
        tokenAhead = 0 ;
#line 3492 "cplus.met"
    }
#line 3492 "cplus.met"
#line 3493 "cplus.met"
     { int followed = 0;
#line 3493 "cplus.met"
#line 3494 "cplus.met"
    if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))){
#line 3494 "cplus.met"
#line 3495 "cplus.met"
#line 3496 "cplus.met"
         { int exit = 0 ;
#line 3496 "cplus.met"
#line 3497 "cplus.met"
        if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator_followed_strict), 12, cplus))){
#line 3497 "cplus.met"
#line 3498 "cplus.met"
#line 3499 "cplus.met"
             followed = 1 ;
#line 3499 "cplus.met"
#line 3500 "cplus.met"
            paramList =AddList(paramList ,valTree );
#line 3500 "cplus.met"
#line 3500 "cplus.met"
#line 3500 "cplus.met"
        } else {
#line 3500 "cplus.met"
#line 3503 "cplus.met"
            if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator_strict), 13, cplus))){
#line 3503 "cplus.met"
#line 3504 "cplus.met"
                paramList =AddList(paramList ,valTree );
#line 3504 "cplus.met"
#line 3504 "cplus.met"
            } else {
#line 3504 "cplus.met"
#line 3506 "cplus.met"
#line 3507 "cplus.met"
                if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&TERM_OR_META(IDENT,"IDENT") && !(tokenAhead = 0) && ( BUILD_TERM_META(valTree))) ){
#line 3507 "cplus.met"
#line 3508 "cplus.met"
                    {
#line 3508 "cplus.met"
                        PPTREE _ptTree0=0;
#line 3508 "cplus.met"
                        {
#line 3508 "cplus.met"
                            PPTREE _ptRes1=0;
#line 3508 "cplus.met"
                            _ptRes1= MakeTree(IDENT, 1);
#line 3508 "cplus.met"
                            ReplaceTree(_ptRes1, 1, valTree );
#line 3508 "cplus.met"
                            _ptTree0=_ptRes1;
#line 3508 "cplus.met"
                        }
#line 3508 "cplus.met"
                        paramList =AddList(paramList , _ptTree0);
#line 3508 "cplus.met"
                    }
#line 3508 "cplus.met"
#line 3508 "cplus.met"
                }
#line 3508 "cplus.met"
#line 3509 "cplus.met"
                if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")) || 
#line 3509 "cplus.met"
                   ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( VIRG,","))){
#line 3509 "cplus.met"
#line 3510 "cplus.met"
                     followed = 1;
#line 3510 "cplus.met"
                }
#line 3510 "cplus.met"
#line 3511 "cplus.met"
                if ((! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))) && 
#line 3511 "cplus.met"
                   (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")))){
#line 3511 "cplus.met"
#line 3512 "cplus.met"
#line 3513 "cplus.met"
                     followed = 1;
#line 3513 "cplus.met"
#line 3514 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3514 "cplus.met"
                    if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3514 "cplus.met"
                        MulFreeTree(3,_addlist1,paramList,valTree);
                        TOKEN_EXIT(parameter_list_extended_exit,",")
#line 3514 "cplus.met"
                    } else {
#line 3514 "cplus.met"
                        tokenAhead = 0 ;
#line 3514 "cplus.met"
                    }
#line 3514 "cplus.met"
#line 3514 "cplus.met"
#line 3514 "cplus.met"
                }
#line 3514 "cplus.met"
#line 3514 "cplus.met"
            }
#line 3514 "cplus.met"
        }
#line 3514 "cplus.met"
#line 3514 "cplus.met"
        _addlist1 = paramList ;
#line 3514 "cplus.met"
#line 3517 "cplus.met"
        while ( followed && !exit ) { 
#line 3517 "cplus.met"
#line 3518 "cplus.met"
#line 3519 "cplus.met"
             followed = 0 ;
#line 3519 "cplus.met"
#line 3520 "cplus.met"
            if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator_followed), 11, cplus))){
#line 3520 "cplus.met"
#line 3521 "cplus.met"
#line 3522 "cplus.met"
                 followed = 1 ;
#line 3522 "cplus.met"
#line 3523 "cplus.met"
                _addlist1 =AddList(_addlist1 ,valTree );
#line 3523 "cplus.met"
#line 3523 "cplus.met"
                if (paramList){
#line 3523 "cplus.met"
#line 3523 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 3523 "cplus.met"
                } else {
#line 3523 "cplus.met"
#line 3523 "cplus.met"
                    paramList = _addlist1 ;
#line 3523 "cplus.met"
                }
#line 3523 "cplus.met"
#line 3523 "cplus.met"
#line 3523 "cplus.met"
            } else {
#line 3523 "cplus.met"
#line 3526 "cplus.met"
                if ((NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(arg_declarator), 7, cplus))){
#line 3526 "cplus.met"
#line 3527 "cplus.met"
#line 3527 "cplus.met"
                    _addlist1 =AddList(_addlist1 ,valTree );
#line 3527 "cplus.met"
#line 3527 "cplus.met"
                    if (paramList){
#line 3527 "cplus.met"
#line 3527 "cplus.met"
                        _addlist1 = SonTree (_addlist1 ,2 );
#line 3527 "cplus.met"
                    } else {
#line 3527 "cplus.met"
#line 3527 "cplus.met"
                        paramList = _addlist1 ;
#line 3527 "cplus.met"
                    }
#line 3527 "cplus.met"
                } else {
#line 3527 "cplus.met"
#line 3529 "cplus.met"
#line 3530 "cplus.met"
                    if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&TERM_OR_META(IDENT,"IDENT") && !(tokenAhead = 0) && ( BUILD_TERM_META(valTree))) ){
#line 3530 "cplus.met"
#line 3531 "cplus.met"
#line 3532 "cplus.met"
                        {
#line 3532 "cplus.met"
                            PPTREE _ptTree0=0;
#line 3532 "cplus.met"
                            {
#line 3532 "cplus.met"
                                PPTREE _ptRes1=0;
#line 3532 "cplus.met"
                                _ptRes1= MakeTree(IDENT, 1);
#line 3532 "cplus.met"
                                ReplaceTree(_ptRes1, 1, valTree );
#line 3532 "cplus.met"
                                _ptTree0=_ptRes1;
#line 3532 "cplus.met"
                            }
#line 3532 "cplus.met"
                            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3532 "cplus.met"
                        }
#line 3532 "cplus.met"
#line 3532 "cplus.met"
                        if (paramList){
#line 3532 "cplus.met"
#line 3532 "cplus.met"
                            _addlist1 = SonTree (_addlist1 ,2 );
#line 3532 "cplus.met"
                        } else {
#line 3532 "cplus.met"
#line 3532 "cplus.met"
                            paramList = _addlist1 ;
#line 3532 "cplus.met"
                        }
#line 3532 "cplus.met"
#line 3533 "cplus.met"
                        if (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")) || 
#line 3533 "cplus.met"
                           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( VIRG,","))){
#line 3533 "cplus.met"
#line 3534 "cplus.met"
                             followed = 1;
#line 3534 "cplus.met"
                        }
#line 3534 "cplus.met"
#line 3535 "cplus.met"
                        if ((! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))) && 
#line 3535 "cplus.met"
                           (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"...")))){
#line 3535 "cplus.met"
#line 3536 "cplus.met"
#line 3537 "cplus.met"
                             followed = 1;
#line 3537 "cplus.met"
#line 3538 "cplus.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3538 "cplus.met"
                            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3538 "cplus.met"
                                MulFreeTree(3,_addlist1,paramList,valTree);
                                TOKEN_EXIT(parameter_list_extended_exit,",")
#line 3538 "cplus.met"
                            } else {
#line 3538 "cplus.met"
                                tokenAhead = 0 ;
#line 3538 "cplus.met"
                            }
#line 3538 "cplus.met"
#line 3538 "cplus.met"
#line 3538 "cplus.met"
                        }
#line 3538 "cplus.met"
#line 3538 "cplus.met"
#line 3539 "cplus.met"
                    } else {
#line 3539 "cplus.met"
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
                            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3543 "cplus.met"
                        }
#line 3543 "cplus.met"
#line 3543 "cplus.met"
                        if (paramList){
#line 3543 "cplus.met"
#line 3543 "cplus.met"
                            _addlist1 = SonTree (_addlist1 ,2 );
#line 3543 "cplus.met"
                        } else {
#line 3543 "cplus.met"
#line 3543 "cplus.met"
                            paramList = _addlist1 ;
#line 3543 "cplus.met"
                        }
#line 3543 "cplus.met"
#line 3544 "cplus.met"
                         exit = 1 ;
#line 3544 "cplus.met"
#line 3545 "cplus.met"
                        if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1)){
#line 3545 "cplus.met"
#line 3545 "cplus.met"
                        }
#line 3545 "cplus.met"
#line 3547 "cplus.met"
                        if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))){
#line 3547 "cplus.met"
#line 3548 "cplus.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3548 "cplus.met"
                            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3548 "cplus.met"
                                MulFreeTree(3,_addlist1,paramList,valTree);
                                TOKEN_EXIT(parameter_list_extended_exit,")")
#line 3548 "cplus.met"
                            } else {
#line 3548 "cplus.met"
                                tokenAhead = 0 ;
#line 3548 "cplus.met"
                            }
#line 3548 "cplus.met"
                        }
#line 3548 "cplus.met"
#line 3548 "cplus.met"
                    }
#line 3548 "cplus.met"
#line 3548 "cplus.met"
                }
#line 3548 "cplus.met"
            }
#line 3548 "cplus.met"
#line 3548 "cplus.met"
        } 
#line 3548 "cplus.met"
#line 3552 "cplus.met"
        if ((! ( exit )) && 
#line 3552 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1))){
#line 3552 "cplus.met"
#line 3553 "cplus.met"
            {
#line 3553 "cplus.met"
                PPTREE _ptTree0=0;
#line 3553 "cplus.met"
                {
#line 3553 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3553 "cplus.met"
                    _ptRes1= MakeTree(VAR_LIST, 0);
#line 3553 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3553 "cplus.met"
                }
#line 3553 "cplus.met"
                paramList =AddList(paramList , _ptTree0);
#line 3553 "cplus.met"
            }
#line 3553 "cplus.met"
#line 3553 "cplus.met"
        }
#line 3553 "cplus.met"
#line 3554 "cplus.met"
         }  
#line 3554 "cplus.met"
#line 3554 "cplus.met"
#line 3554 "cplus.met"
    }
#line 3554 "cplus.met"
#line 3556 "cplus.met"
     } 
#line 3556 "cplus.met"
#line 3557 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3557 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3557 "cplus.met"
        MulFreeTree(3,_addlist1,paramList,valTree);
        TOKEN_EXIT(parameter_list_extended_exit,")")
#line 3557 "cplus.met"
    } else {
#line 3557 "cplus.met"
        tokenAhead = 0 ;
#line 3557 "cplus.met"
    }
#line 3557 "cplus.met"
#line 3558 "cplus.met"
    {
#line 3558 "cplus.met"
        _retValue = paramList ;
#line 3558 "cplus.met"
        goto parameter_list_extended_ret;
#line 3558 "cplus.met"
        
#line 3558 "cplus.met"
    }
#line 3558 "cplus.met"
#line 3558 "cplus.met"
#line 3558 "cplus.met"

#line 3559 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3559 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3559 "cplus.met"
return((PPTREE) 0);
#line 3559 "cplus.met"

#line 3559 "cplus.met"
parameter_list_extended_exit :
#line 3559 "cplus.met"

#line 3559 "cplus.met"
    _Debug = TRACE_RULE("parameter_list_extended",TRACE_EXIT,(PPTREE)0);
#line 3559 "cplus.met"
    _funcLevel--;
#line 3559 "cplus.met"
    return((PPTREE) -1) ;
#line 3559 "cplus.met"

#line 3559 "cplus.met"
parameter_list_extended_ret :
#line 3559 "cplus.met"
    
#line 3559 "cplus.met"
    _Debug = TRACE_RULE("parameter_list_extended",TRACE_RETURN,_retValue);
#line 3559 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3559 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3559 "cplus.met"
    return _retValue ;
#line 3559 "cplus.met"
}
#line 3559 "cplus.met"

#line 3559 "cplus.met"
#line 4046 "cplus.met"
PPTREE cplus::parse_entry ( int error_free)
#line 4046 "cplus.met"
{
#line 4046 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 4046 "cplus.met"
    int _value,_nbPre = 0 ;
#line 4046 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 4046 "cplus.met"
    int _Debug = TRACE_RULE("parse_entry",TRACE_ENTER,(PPTREE)0);
#line 4046 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 4046 "cplus.met"
#line 4046 "cplus.met"
    PPTREE retValue = (PPTREE) 0;
#line 4046 "cplus.met"
#line 4048 "cplus.met"
    if ((((((NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(func_declaration), 81, cplus)) || 
#line 4048 "cplus.met"
           (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(statement), 149, cplus))) || 
#line 4048 "cplus.met"
          (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(data_declaration), 45, cplus))) || 
#line 4048 "cplus.met"
         (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(switch_list), 153, cplus))) || 
#line 4048 "cplus.met"
        (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(switch_elem), 152, cplus))) || 
#line 4048 "cplus.met"
       (NPUSH_CALL_AFF_VERIF(retValue = ,_Tak(expression), 67, cplus))){
#line 4048 "cplus.met"
#line 4049 "cplus.met"
        {
#line 4049 "cplus.met"
            _retValue = retValue ;
#line 4049 "cplus.met"
            goto parse_entry_ret;
#line 4049 "cplus.met"
            
#line 4049 "cplus.met"
        }
#line 4049 "cplus.met"
    } else {
#line 4049 "cplus.met"
#line 4051 "cplus.met"
        if ( (NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 4051 "cplus.met"
            MulFreeTree(1,retValue);
            PROG_EXIT(parse_entry_exit,"parse_entry")
#line 4051 "cplus.met"
        }
#line 4051 "cplus.met"
    }
#line 4051 "cplus.met"
#line 4051 "cplus.met"
#line 4051 "cplus.met"

#line 4052 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 4052 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 4052 "cplus.met"
return((PPTREE) 0);
#line 4052 "cplus.met"

#line 4052 "cplus.met"
parse_entry_exit :
#line 4052 "cplus.met"

#line 4052 "cplus.met"
    _Debug = TRACE_RULE("parse_entry",TRACE_EXIT,(PPTREE)0);
#line 4052 "cplus.met"
    _funcLevel--;
#line 4052 "cplus.met"
    return((PPTREE) -1) ;
#line 4052 "cplus.met"

#line 4052 "cplus.met"
parse_entry_ret :
#line 4052 "cplus.met"
    
#line 4052 "cplus.met"
    _Debug = TRACE_RULE("parse_entry",TRACE_RETURN,_retValue);
#line 4052 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 4052 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 4052 "cplus.met"
    return _retValue ;
#line 4052 "cplus.met"
}
#line 4052 "cplus.met"

#line 4052 "cplus.met"
#line 3053 "cplus.met"
PPTREE cplus::pm_expression ( int error_free)
#line 3053 "cplus.met"
{
#line 3053 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3053 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3053 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3053 "cplus.met"
    int _Debug = TRACE_RULE("pm_expression",TRACE_ENTER,(PPTREE)0);
#line 3053 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3053 "cplus.met"
#line 3053 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 3053 "cplus.met"
#line 3055 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3055 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(pm_expression_exit,"pm_expression")
#line 3055 "cplus.met"
    }
#line 3055 "cplus.met"
#line 3056 "cplus.met"
    while (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINETOI,".*")) || 
#line 3056 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( TIRESUPEETOI,"->*"))) { 
#line 3056 "cplus.met"
#line 3057 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3057 "cplus.met"
        switch( lexEl.Value) {
#line 3057 "cplus.met"
#line 3058 "cplus.met"
            case POINETOI : 
#line 3058 "cplus.met"
                tokenAhead = 0 ;
#line 3058 "cplus.met"
                CommTerm();
#line 3058 "cplus.met"
#line 3058 "cplus.met"
                {
#line 3058 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3058 "cplus.met"
                    _ptRes0= MakeTree(DOT_MEMB, 2);
#line 3058 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3058 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3058 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(pm_expression_exit,"pm_expression")
#line 3058 "cplus.met"
                    }
#line 3058 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3058 "cplus.met"
                    expTree=_ptRes0;
#line 3058 "cplus.met"
                }
#line 3058 "cplus.met"
                break;
#line 3058 "cplus.met"
#line 3059 "cplus.met"
            case TIRESUPEETOI : 
#line 3059 "cplus.met"
                tokenAhead = 0 ;
#line 3059 "cplus.met"
                CommTerm();
#line 3059 "cplus.met"
#line 3059 "cplus.met"
                {
#line 3059 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3059 "cplus.met"
                    _ptRes0= MakeTree(ARROW_MEMB, 2);
#line 3059 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3059 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3059 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(pm_expression_exit,"pm_expression")
#line 3059 "cplus.met"
                    }
#line 3059 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3059 "cplus.met"
                    expTree=_ptRes0;
#line 3059 "cplus.met"
                }
#line 3059 "cplus.met"
                break;
#line 3059 "cplus.met"
            default :
#line 3059 "cplus.met"
                MulFreeTree(1,expTree);
                CASE_EXIT(pm_expression_exit,"either .* or ->*")
#line 3059 "cplus.met"
                break;
#line 3059 "cplus.met"
        }
#line 3059 "cplus.met"
    } 
#line 3059 "cplus.met"
#line 3061 "cplus.met"
    {
#line 3061 "cplus.met"
        _retValue = expTree ;
#line 3061 "cplus.met"
        goto pm_expression_ret;
#line 3061 "cplus.met"
        
#line 3061 "cplus.met"
    }
#line 3061 "cplus.met"
#line 3061 "cplus.met"
#line 3061 "cplus.met"

#line 3062 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3062 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3062 "cplus.met"
return((PPTREE) 0);
#line 3062 "cplus.met"

#line 3062 "cplus.met"
pm_expression_exit :
#line 3062 "cplus.met"

#line 3062 "cplus.met"
    _Debug = TRACE_RULE("pm_expression",TRACE_EXIT,(PPTREE)0);
#line 3062 "cplus.met"
    _funcLevel--;
#line 3062 "cplus.met"
    return((PPTREE) -1) ;
#line 3062 "cplus.met"

#line 3062 "cplus.met"
pm_expression_ret :
#line 3062 "cplus.met"
    
#line 3062 "cplus.met"
    _Debug = TRACE_RULE("pm_expression",TRACE_RETURN,_retValue);
#line 3062 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3062 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3062 "cplus.met"
    return _retValue ;
#line 3062 "cplus.met"
}
#line 3062 "cplus.met"

#line 3062 "cplus.met"
#line 3231 "cplus.met"
PPTREE cplus::postfix_expression ( int error_free)
#line 3231 "cplus.met"
{
#line 3231 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3231 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3231 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3231 "cplus.met"
    int _Debug = TRACE_RULE("postfix_expression",TRACE_ENTER,(PPTREE)0);
#line 3231 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3231 "cplus.met"
#line 3231 "cplus.met"
    PPTREE expTree = (PPTREE) 0,expList = (PPTREE) 0,expArray = (PPTREE) 0;
#line 3231 "cplus.met"
#line 3233 "cplus.met"
    if (! (NPUSH_CALL_AFF_VERIF(expTree = ,_Tak(primary_expression), 121, cplus))){
#line 3233 "cplus.met"
#line 3234 "cplus.met"
#line 3235 "cplus.met"
        if ( (expTree=NQUICK_CALL(_Tak(simple_type_name)(error_free), 142, cplus))== (PPTREE) -1 ) {
#line 3235 "cplus.met"
            MulFreeTree(3,expArray,expList,expTree);
            PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3235 "cplus.met"
        }
#line 3235 "cplus.met"
#line 3236 "cplus.met"
        if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POUV,"("))){
#line 3236 "cplus.met"
#line 3237 "cplus.met"
            
#line 3237 "cplus.met"
            MulFreeTree(3,expArray,expList,expTree);
            LEX_EXIT ("",0);
#line 3237 "cplus.met"
            goto postfix_expression_exit;
#line 3237 "cplus.met"
#line 3237 "cplus.met"
        }
#line 3237 "cplus.met"
#line 3237 "cplus.met"
#line 3237 "cplus.met"
    }
#line 3237 "cplus.met"
#line 3239 "cplus.met"
    while (((((((((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POUV,"(")) || 
#line 3239 "cplus.met"
                ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( COUV,"["))) || 
#line 3239 "cplus.met"
               ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINT,"POINT"))) || 
#line 3239 "cplus.met"
              ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( TIRESUPE,"->"))) || 
#line 3239 "cplus.met"
             ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PLUSPLUS,"++"))) || 
#line 3239 "cplus.met"
            ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( TIRETIRE,"--"))) || 
#line 3239 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( AOUV,"{"))) || 
#line 3239 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POINPOINPOIN,"..."))) { 
#line 3239 "cplus.met"
#line 3240 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3240 "cplus.met"
        switch( lexEl.Value) {
#line 3240 "cplus.met"
#line 3243 "cplus.met"
            case POUV : 
#line 3243 "cplus.met"
                tokenAhead = 0 ;
#line 3243 "cplus.met"
                CommTerm();
#line 3243 "cplus.met"
#line 3242 "cplus.met"
#line 3243 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(expList = ,_Tak(expression), 67, cplus)){
#line 3243 "cplus.met"
#line 3244 "cplus.met"
                    {
#line 3244 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3244 "cplus.met"
                        _ptRes0= MakeTree(EXP_LIST, 2);
#line 3244 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3244 "cplus.met"
                        ReplaceTree(_ptRes0, 2, expList );
#line 3244 "cplus.met"
                        expTree=_ptRes0;
#line 3244 "cplus.met"
                    }
#line 3244 "cplus.met"
                } else {
#line 3244 "cplus.met"
#line 3246 "cplus.met"
                    {
#line 3246 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3246 "cplus.met"
                        _ptRes0= MakeTree(EXP_LIST, 2);
#line 3246 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3246 "cplus.met"
                        expTree=_ptRes0;
#line 3246 "cplus.met"
                    }
#line 3246 "cplus.met"
                }
#line 3246 "cplus.met"
#line 3247 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3247 "cplus.met"
                if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3247 "cplus.met"
                    MulFreeTree(3,expArray,expList,expTree);
                    TOKEN_EXIT(postfix_expression_exit,")")
#line 3247 "cplus.met"
                } else {
#line 3247 "cplus.met"
                    tokenAhead = 0 ;
#line 3247 "cplus.met"
                }
#line 3247 "cplus.met"
#line 3247 "cplus.met"
                break;
#line 3247 "cplus.met"
#line 3251 "cplus.met"
            case AOUV : 
#line 3251 "cplus.met"
                tokenAhead = 0 ;
#line 3251 "cplus.met"
                CommTerm();
#line 3251 "cplus.met"
#line 3250 "cplus.met"
#line 3251 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(expList = ,_Tak(expression), 67, cplus)){
#line 3251 "cplus.met"
#line 3252 "cplus.met"
                    {
#line 3252 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3252 "cplus.met"
                        _ptRes0= MakeTree(EXP_BRA, 2);
#line 3252 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3252 "cplus.met"
                        ReplaceTree(_ptRes0, 2, expList );
#line 3252 "cplus.met"
                        expTree=_ptRes0;
#line 3252 "cplus.met"
                    }
#line 3252 "cplus.met"
                } else {
#line 3252 "cplus.met"
#line 3254 "cplus.met"
                    {
#line 3254 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3254 "cplus.met"
                        _ptRes0= MakeTree(EXP_BRA, 2);
#line 3254 "cplus.met"
                        ReplaceTree(_ptRes0, 1, expTree );
#line 3254 "cplus.met"
                        expTree=_ptRes0;
#line 3254 "cplus.met"
                    }
#line 3254 "cplus.met"
                }
#line 3254 "cplus.met"
#line 3255 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3255 "cplus.met"
                if (  !SEE_TOKEN( AFER,"}") || !(CommTerm(),1)) {
#line 3255 "cplus.met"
                    MulFreeTree(3,expArray,expList,expTree);
                    TOKEN_EXIT(postfix_expression_exit,"}")
#line 3255 "cplus.met"
                } else {
#line 3255 "cplus.met"
                    tokenAhead = 0 ;
#line 3255 "cplus.met"
                }
#line 3255 "cplus.met"
#line 3255 "cplus.met"
                break;
#line 3255 "cplus.met"
#line 3259 "cplus.met"
            case COUV : 
#line 3259 "cplus.met"
                tokenAhead = 0 ;
#line 3259 "cplus.met"
                CommTerm();
#line 3259 "cplus.met"
#line 3258 "cplus.met"
#line 3259 "cplus.met"
                if ( (expArray=NQUICK_CALL(_Tak(array_expression_follow)(error_free), 17, cplus))== (PPTREE) -1 ) {
#line 3259 "cplus.met"
                    MulFreeTree(3,expArray,expList,expTree);
                    PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3259 "cplus.met"
                }
#line 3259 "cplus.met"
#line 3260 "cplus.met"
                ReplaceTree(expArray ,1 ,expTree );
#line 3260 "cplus.met"
#line 3261 "cplus.met"
                expTree = expArray ;
#line 3261 "cplus.met"
#line 3261 "cplus.met"
                break;
#line 3261 "cplus.met"
#line 3263 "cplus.met"
            case POINPOINPOIN : 
#line 3263 "cplus.met"
                tokenAhead = 0 ;
#line 3263 "cplus.met"
                CommTerm();
#line 3263 "cplus.met"
#line 3263 "cplus.met"
                {
#line 3263 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3263 "cplus.met"
                    _ptRes0= MakeTree(VARIADIC_EXPRESSION, 1);
#line 3263 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3263 "cplus.met"
                    expTree=_ptRes0;
#line 3263 "cplus.met"
                }
#line 3263 "cplus.met"
                break;
#line 3263 "cplus.met"
#line 3264 "cplus.met"
            case META : 
#line 3264 "cplus.met"
            case POINT : 
#line 3264 "cplus.met"
                tokenAhead = 0 ;
#line 3264 "cplus.met"
                CommTerm();
#line 3264 "cplus.met"
#line 3264 "cplus.met"
                {
#line 3264 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3264 "cplus.met"
                    _ptRes0= MakeTree(REF, 2);
#line 3264 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3264 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(primary_expression)(error_free), 121, cplus))== (PPTREE) -1 ) {
#line 3264 "cplus.met"
                        MulFreeTree(5,_ptRes0,_ptTree0,expArray,expList,expTree);
                        PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3264 "cplus.met"
                    }
#line 3264 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3264 "cplus.met"
                    expTree=_ptRes0;
#line 3264 "cplus.met"
                }
#line 3264 "cplus.met"
                break;
#line 3264 "cplus.met"
#line 3265 "cplus.met"
            case TIRESUPE : 
#line 3265 "cplus.met"
                tokenAhead = 0 ;
#line 3265 "cplus.met"
                CommTerm();
#line 3265 "cplus.met"
#line 3265 "cplus.met"
                {
#line 3265 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3265 "cplus.met"
                    _ptRes0= MakeTree(ARROW, 2);
#line 3265 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3265 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(primary_expression)(error_free), 121, cplus))== (PPTREE) -1 ) {
#line 3265 "cplus.met"
                        MulFreeTree(5,_ptRes0,_ptTree0,expArray,expList,expTree);
                        PROG_EXIT(postfix_expression_exit,"postfix_expression")
#line 3265 "cplus.met"
                    }
#line 3265 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3265 "cplus.met"
                    expTree=_ptRes0;
#line 3265 "cplus.met"
                }
#line 3265 "cplus.met"
                break;
#line 3265 "cplus.met"
#line 3266 "cplus.met"
            case PLUSPLUS : 
#line 3266 "cplus.met"
                tokenAhead = 0 ;
#line 3266 "cplus.met"
                CommTerm();
#line 3266 "cplus.met"
#line 3266 "cplus.met"
                {
#line 3266 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3266 "cplus.met"
                    _ptRes0= MakeTree(AINCR, 1);
#line 3266 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3266 "cplus.met"
                    expTree=_ptRes0;
#line 3266 "cplus.met"
                }
#line 3266 "cplus.met"
                break;
#line 3266 "cplus.met"
#line 3267 "cplus.met"
            case TIRETIRE : 
#line 3267 "cplus.met"
                tokenAhead = 0 ;
#line 3267 "cplus.met"
                CommTerm();
#line 3267 "cplus.met"
#line 3267 "cplus.met"
                {
#line 3267 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3267 "cplus.met"
                    _ptRes0= MakeTree(ADECR, 1);
#line 3267 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3267 "cplus.met"
                    expTree=_ptRes0;
#line 3267 "cplus.met"
                }
#line 3267 "cplus.met"
                break;
#line 3267 "cplus.met"
            default :
#line 3267 "cplus.met"
                MulFreeTree(3,expArray,expList,expTree);
                CASE_EXIT(postfix_expression_exit,"either ( or { or [ or ... or POINT or -> or ++ or --")
#line 3267 "cplus.met"
                break;
#line 3267 "cplus.met"
        }
#line 3267 "cplus.met"
    } 
#line 3267 "cplus.met"
#line 3269 "cplus.met"
    {
#line 3269 "cplus.met"
        _retValue = expTree ;
#line 3269 "cplus.met"
        goto postfix_expression_ret;
#line 3269 "cplus.met"
        
#line 3269 "cplus.met"
    }
#line 3269 "cplus.met"
#line 3269 "cplus.met"
#line 3269 "cplus.met"

#line 3270 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3270 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3270 "cplus.met"
return((PPTREE) 0);
#line 3270 "cplus.met"

#line 3270 "cplus.met"
postfix_expression_exit :
#line 3270 "cplus.met"

#line 3270 "cplus.met"
    _Debug = TRACE_RULE("postfix_expression",TRACE_EXIT,(PPTREE)0);
#line 3270 "cplus.met"
    _funcLevel--;
#line 3270 "cplus.met"
    return((PPTREE) -1) ;
#line 3270 "cplus.met"

#line 3270 "cplus.met"
postfix_expression_ret :
#line 3270 "cplus.met"
    
#line 3270 "cplus.met"
    _Debug = TRACE_RULE("postfix_expression",TRACE_RETURN,_retValue);
#line 3270 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3270 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3270 "cplus.met"
    return _retValue ;
#line 3270 "cplus.met"
}
#line 3270 "cplus.met"

#line 3270 "cplus.met"
#line 3317 "cplus.met"
PPTREE cplus::primary_expression ( int error_free)
#line 3317 "cplus.met"
{
#line 3317 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3317 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3317 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3317 "cplus.met"
    int _Debug = TRACE_RULE("primary_expression",TRACE_ENTER,(PPTREE)0);
#line 3317 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3317 "cplus.met"
#line 3317 "cplus.met"
    PPTREE result = (PPTREE) 0,expTree = (PPTREE) 0,list = (PPTREE) 0;
#line 3317 "cplus.met"
#line 3319 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3319 "cplus.met"
    switch( lexEl.Value) {
#line 3319 "cplus.met"
#line 3322 "cplus.met"
        case POUV : 
#line 3322 "cplus.met"
            tokenAhead = 0 ;
#line 3322 "cplus.met"
            CommTerm();
#line 3322 "cplus.met"
#line 3321 "cplus.met"
#line 3322 "cplus.met"
            if ( (expTree=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3322 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3322 "cplus.met"
            }
#line 3322 "cplus.met"
#line 3323 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3323 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3323 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,")")
#line 3323 "cplus.met"
            } else {
#line 3323 "cplus.met"
                tokenAhead = 0 ;
#line 3323 "cplus.met"
            }
#line 3323 "cplus.met"
#line 3324 "cplus.met"
            {
#line 3324 "cplus.met"
                PPTREE _ptTree0=0;
#line 3324 "cplus.met"
                {
#line 3324 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3324 "cplus.met"
                    _ptRes1= MakeTree(EXP, 1);
#line 3324 "cplus.met"
                    ReplaceTree(_ptRes1, 1, expTree );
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
        case OPERATOR : 
#line 3326 "cplus.met"
#line 3326 "cplus.met"
            {
#line 3326 "cplus.met"
                PPTREE _ptTree0=0;
#line 3326 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(operator_function_name)(error_free), 113, cplus))== (PPTREE) -1 ) {
#line 3326 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3326 "cplus.met"
                }
#line 3326 "cplus.met"
                _retValue =_ptTree0;
#line 3326 "cplus.met"
                goto primary_expression_ret;
#line 3326 "cplus.met"
            }
#line 3326 "cplus.met"
            break;
#line 3326 "cplus.met"
#line 3327 "cplus.met"
        case TILD : 
#line 3327 "cplus.met"
#line 3327 "cplus.met"
            {
#line 3327 "cplus.met"
                PPTREE _ptTree0=0;
#line 3327 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(qualified_name)(error_free), 126, cplus))== (PPTREE) -1 ) {
#line 3327 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3327 "cplus.met"
                }
#line 3327 "cplus.met"
                _retValue =_ptTree0;
#line 3327 "cplus.met"
                goto primary_expression_ret;
#line 3327 "cplus.met"
            }
#line 3327 "cplus.met"
            break;
#line 3327 "cplus.met"
#line 3328 "cplus.met"
        case META : 
#line 3328 "cplus.met"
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
                    _ptRes1= MakeTree(META, 1);
#line 3330 "cplus.met"
                    (tokenAhead == 7|| (LexMeta(),TRACE_LEX(1)));
#line 3330 "cplus.met"
                    if ( ! TERM_OR_META(META,"META") || !(BUILD_TERM_META(_ptTree1))) {
#line 3330 "cplus.met"
                        MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,expTree,list,result);
                        TOKEN_EXIT(primary_expression_exit,"META")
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
                _retValue =_ptTree0;
#line 3330 "cplus.met"
                goto primary_expression_ret;
#line 3330 "cplus.met"
            }
#line 3330 "cplus.met"
#line 3330 "cplus.met"
            break;
#line 3330 "cplus.met"
#line 3332 "cplus.met"
        case POINT : 
#line 3332 "cplus.met"
            tokenAhead = 0 ;
#line 3332 "cplus.met"
            CommTerm();
#line 3332 "cplus.met"
#line 3333 "cplus.met"
#line 3334 "cplus.met"
            {
#line 3334 "cplus.met"
                PPTREE _ptTree0=0;
#line 3334 "cplus.met"
                {
#line 3334 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3334 "cplus.met"
                    _ptRes1= MakeTree(REF, 2);
#line 3334 "cplus.met"
                    {
#line 3334 "cplus.met"
                        PPTREE _ptTree2=0,_ptRes2=0;
#line 3334 "cplus.met"
                        _ptRes2= MakeTree(IDENT, 1);
#line 3334 "cplus.met"
                        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3334 "cplus.met"
                        if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree2))) {
#line 3334 "cplus.met"
                            MulFreeTree(8,_ptRes2,_ptTree2,_ptRes1,_ptTree1,_ptTree0,expTree,list,result);
                            TOKEN_EXIT(primary_expression_exit,"IDENT")
#line 3334 "cplus.met"
                        } else {
#line 3334 "cplus.met"
                            tokenAhead = 0 ;
#line 3334 "cplus.met"
                        }
#line 3334 "cplus.met"
                        ReplaceTree(_ptRes2, 1, _ptTree2);
#line 3334 "cplus.met"
                        _ptTree1=_ptRes2;
#line 3334 "cplus.met"
                    }
#line 3334 "cplus.met"
                    ReplaceTree(_ptRes1, 2, _ptTree1);
#line 3334 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3334 "cplus.met"
                }
#line 3334 "cplus.met"
                _retValue =_ptTree0;
#line 3334 "cplus.met"
                goto primary_expression_ret;
#line 3334 "cplus.met"
            }
#line 3334 "cplus.met"
#line 3334 "cplus.met"
            break;
#line 3334 "cplus.met"
#line 3336 "cplus.met"
        case IDENT : 
#line 3336 "cplus.met"
#line 3337 "cplus.met"
            if ((tokenAhead == 12|| (PushFunction(),TRACE_LEX(1)))&&TERM_OR_META(PUSH_FUNCTION,"PUSH_FUNCTION") && !(tokenAhead = 0) && ( BUILD_TERM_META(result))) {
#line 3337 "cplus.met"
#line 3338 "cplus.met"
#line 3339 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3339 "cplus.met"
                if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3339 "cplus.met"
                    MulFreeTree(3,expTree,list,result);
                    TOKEN_EXIT(primary_expression_exit,"(")
#line 3339 "cplus.met"
                } else {
#line 3339 "cplus.met"
                    tokenAhead = 0 ;
#line 3339 "cplus.met"
                }
#line 3339 "cplus.met"
#line 3340 "cplus.met"
                {
#line 3340 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3340 "cplus.met"
                    {
#line 3340 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3340 "cplus.met"
                        _ptRes1= MakeTree(IDENT, 1);
#line 3340 "cplus.met"
                        (tokenAhead == 11|| (PushArgument(),TRACE_LEX(1)));
#line 3340 "cplus.met"
                        if ( ! TERM_OR_META(PUSH_ARGUMENT,"PUSH_ARGUMENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3340 "cplus.met"
                            MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,expTree,list,result);
                            TOKEN_EXIT(primary_expression_exit,"PUSH_ARGUMENT")
#line 3340 "cplus.met"
                        } else {
#line 3340 "cplus.met"
                            tokenAhead = 0 ;
#line 3340 "cplus.met"
                        }
#line 3340 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3340 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3340 "cplus.met"
                    }
#line 3340 "cplus.met"
                    list =AddList(list , _ptTree0);
#line 3340 "cplus.met"
                }
#line 3340 "cplus.met"
#line 3341 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3341 "cplus.met"
                if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3341 "cplus.met"
                    MulFreeTree(3,expTree,list,result);
                    TOKEN_EXIT(primary_expression_exit,",")
#line 3341 "cplus.met"
                } else {
#line 3341 "cplus.met"
                    tokenAhead = 0 ;
#line 3341 "cplus.met"
                }
#line 3341 "cplus.met"
#line 3342 "cplus.met"
                {
#line 3342 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3342 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3342 "cplus.met"
                        MulFreeTree(4,_ptTree0,expTree,list,result);
                        PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3342 "cplus.met"
                    }
#line 3342 "cplus.met"
                    list =AddList(list , _ptTree0);
#line 3342 "cplus.met"
                }
#line 3342 "cplus.met"
#line 3343 "cplus.met"
                {
#line 3343 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3343 "cplus.met"
                    _ptRes0= MakeTree(EXP_SEQ, 1);
#line 3343 "cplus.met"
                    ReplaceTree(_ptRes0, 1, list );
#line 3343 "cplus.met"
                    expTree=_ptRes0;
#line 3343 "cplus.met"
                }
#line 3343 "cplus.met"
#line 3344 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3344 "cplus.met"
                if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3344 "cplus.met"
                    MulFreeTree(3,expTree,list,result);
                    TOKEN_EXIT(primary_expression_exit,")")
#line 3344 "cplus.met"
                } else {
#line 3344 "cplus.met"
                    tokenAhead = 0 ;
#line 3344 "cplus.met"
                }
#line 3344 "cplus.met"
#line 3345 "cplus.met"
                {
#line 3345 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3345 "cplus.met"
                    {
#line 3345 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3345 "cplus.met"
                        _ptRes1= MakeTree(EXP_LIST, 2);
#line 3345 "cplus.met"
                        {
#line 3345 "cplus.met"
                            PPTREE _ptRes2=0;
#line 3345 "cplus.met"
                            _ptRes2= MakeTree(IDENT, 1);
#line 3345 "cplus.met"
                            ReplaceTree(_ptRes2, 1, result );
#line 3345 "cplus.met"
                            _ptTree1=_ptRes2;
#line 3345 "cplus.met"
                        }
#line 3345 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3345 "cplus.met"
                        ReplaceTree(_ptRes1, 2, expTree );
#line 3345 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3345 "cplus.met"
                    }
#line 3345 "cplus.met"
                    _retValue =_ptTree0;
#line 3345 "cplus.met"
                    goto primary_expression_ret;
#line 3345 "cplus.met"
                }
#line 3345 "cplus.met"
#line 3345 "cplus.met"
#line 3345 "cplus.met"
            } else {
#line 3345 "cplus.met"
#line 3348 "cplus.met"
                {
#line 3348 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3348 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(qualified_name)(error_free), 126, cplus))== (PPTREE) -1 ) {
#line 3348 "cplus.met"
                        MulFreeTree(4,_ptTree0,expTree,list,result);
                        PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3348 "cplus.met"
                    }
#line 3348 "cplus.met"
                    _retValue =_ptTree0;
#line 3348 "cplus.met"
                    goto primary_expression_ret;
#line 3348 "cplus.met"
                }
#line 3348 "cplus.met"
            }
#line 3348 "cplus.met"
            break;
#line 3348 "cplus.met"
#line 3349 "cplus.met"
        case STRING : 
#line 3349 "cplus.met"
#line 3349 "cplus.met"
            {
#line 3349 "cplus.met"
                PPTREE _ptTree0=0;
#line 3349 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(string_list)(error_free), 151, cplus))== (PPTREE) -1 ) {
#line 3349 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3349 "cplus.met"
                }
#line 3349 "cplus.met"
                _retValue =_ptTree0;
#line 3349 "cplus.met"
                goto primary_expression_ret;
#line 3349 "cplus.met"
            }
#line 3349 "cplus.met"
            break;
#line 3349 "cplus.met"
#line 3350 "cplus.met"
        case POINPOINPOIN : 
#line 3350 "cplus.met"
            tokenAhead = 0 ;
#line 3350 "cplus.met"
            CommTerm();
#line 3350 "cplus.met"
#line 3350 "cplus.met"
            {
#line 3350 "cplus.met"
                PPTREE _ptTree0=0;
#line 3350 "cplus.met"
                {
#line 3350 "cplus.met"
                    PPTREE _ptRes1=0;
#line 3350 "cplus.met"
                    _ptRes1= MakeTree(ELIPSIS_EXPRESSION, 0);
#line 3350 "cplus.met"
                    _ptTree0=_ptRes1;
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
        case VA_ARG : 
#line 3351 "cplus.met"
            tokenAhead = 0 ;
#line 3351 "cplus.met"
            CommTerm();
#line 3351 "cplus.met"
#line 3352 "cplus.met"
#line 3353 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3353 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3353 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,"(")
#line 3353 "cplus.met"
            } else {
#line 3353 "cplus.met"
                tokenAhead = 0 ;
#line 3353 "cplus.met"
            }
#line 3353 "cplus.met"
#line 3354 "cplus.met"
            {
#line 3354 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3354 "cplus.met"
                _ptRes0= MakeTree(VA_ARG, 2);
#line 3354 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, cplus))== (PPTREE) -1 ) {
#line 3354 "cplus.met"
                    MulFreeTree(5,_ptRes0,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3354 "cplus.met"
                }
#line 3354 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3354 "cplus.met"
                expTree=_ptRes0;
#line 3354 "cplus.met"
            }
#line 3354 "cplus.met"
#line 3355 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3355 "cplus.met"
            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3355 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,",")
#line 3355 "cplus.met"
            } else {
#line 3355 "cplus.met"
                tokenAhead = 0 ;
#line 3355 "cplus.met"
            }
#line 3355 "cplus.met"
#line 3356 "cplus.met"
            {
#line 3356 "cplus.met"
                PPTREE _ptTree0=0;
#line 3356 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(type_name)(error_free), 157, cplus))== (PPTREE) -1 ) {
#line 3356 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3356 "cplus.met"
                }
#line 3356 "cplus.met"
                ReplaceTree(expTree , 2 , _ptTree0);
#line 3356 "cplus.met"
            }
#line 3356 "cplus.met"
#line 3357 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3357 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3357 "cplus.met"
                MulFreeTree(3,expTree,list,result);
                TOKEN_EXIT(primary_expression_exit,")")
#line 3357 "cplus.met"
            } else {
#line 3357 "cplus.met"
                tokenAhead = 0 ;
#line 3357 "cplus.met"
            }
#line 3357 "cplus.met"
#line 3358 "cplus.met"
            {
#line 3358 "cplus.met"
                _retValue = expTree ;
#line 3358 "cplus.met"
                goto primary_expression_ret;
#line 3358 "cplus.met"
                
#line 3358 "cplus.met"
            }
#line 3358 "cplus.met"
#line 3358 "cplus.met"
            break;
#line 3358 "cplus.met"
#line 3360 "cplus.met"
        case _GENERIC : 
#line 3360 "cplus.met"
#line 3360 "cplus.met"
            {
#line 3360 "cplus.met"
                PPTREE _ptTree0=0;
#line 3360 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(generic)(error_free), 83, cplus))== (PPTREE) -1 ) {
#line 3360 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3360 "cplus.met"
                }
#line 3360 "cplus.met"
                _retValue =_ptTree0;
#line 3360 "cplus.met"
                goto primary_expression_ret;
#line 3360 "cplus.met"
            }
#line 3360 "cplus.met"
            break;
#line 3360 "cplus.met"
#line 3361 "cplus.met"
        case COUV : 
#line 3361 "cplus.met"
#line 3361 "cplus.met"
            {
#line 3361 "cplus.met"
                PPTREE _ptTree0=0;
#line 3361 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(lambda)(error_free), 95, cplus))== (PPTREE) -1 ) {
#line 3361 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3361 "cplus.met"
                }
#line 3361 "cplus.met"
                _retValue =_ptTree0;
#line 3361 "cplus.met"
                goto primary_expression_ret;
#line 3361 "cplus.met"
            }
#line 3361 "cplus.met"
            break;
#line 3361 "cplus.met"
#line 3362 "cplus.met"
        default : 
#line 3362 "cplus.met"
#line 3362 "cplus.met"
            {
#line 3362 "cplus.met"
                PPTREE _ptTree0=0;
#line 3362 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(constan)(error_free), 36, cplus))== (PPTREE) -1 ) {
#line 3362 "cplus.met"
                    MulFreeTree(4,_ptTree0,expTree,list,result);
                    PROG_EXIT(primary_expression_exit,"primary_expression")
#line 3362 "cplus.met"
                }
#line 3362 "cplus.met"
                _retValue =_ptTree0;
#line 3362 "cplus.met"
                goto primary_expression_ret;
#line 3362 "cplus.met"
            }
#line 3362 "cplus.met"
            break;
#line 3362 "cplus.met"
    }
#line 3362 "cplus.met"
#line 3362 "cplus.met"
#line 3363 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3363 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3363 "cplus.met"
return((PPTREE) 0);
#line 3363 "cplus.met"

#line 3363 "cplus.met"
primary_expression_exit :
#line 3363 "cplus.met"

#line 3363 "cplus.met"
    _Debug = TRACE_RULE("primary_expression",TRACE_EXIT,(PPTREE)0);
#line 3363 "cplus.met"
    _funcLevel--;
#line 3363 "cplus.met"
    return((PPTREE) -1) ;
#line 3363 "cplus.met"

#line 3363 "cplus.met"
primary_expression_ret :
#line 3363 "cplus.met"
    
#line 3363 "cplus.met"
    _Debug = TRACE_RULE("primary_expression",TRACE_RETURN,_retValue);
#line 3363 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3363 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3363 "cplus.met"
    return _retValue ;
#line 3363 "cplus.met"
}
#line 3363 "cplus.met"

#line 3363 "cplus.met"
