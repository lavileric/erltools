#ifndef CPLUS_PARSER
#define CPLUS_PARSER

         extern int hasGotError;
        #include "interf.h"
        #ifdef CONST
        #undef CONST
        #endif
        #ifdef ERROR
        #undef ERROR
        #endif
        #ifdef VOID
        #undef VOID
        #endif
        #ifdef DELETE
        #undef DELETE
        #endif
    


#ifdef __cplusplus
#include "pretty.h"
typedef int (pretty::** _FUNC_MEMB_CPLUS) ();
class cplus: public pretty,public virtual Parser {
    public :
    
    static int init ; 
    
    cplus() { _InitArrays () ;}
    virtual void _InitArrays () {
        ptTokenArray = _tokenArray;
        ptTokenFuncArray =(_FUNC_MEMB_CPLUS) _tokenFuncArray;
        ptTokenNbFuncArray = _tokenNbFuncArray;
        InitConst ();
        keepCarriage = 0 ;
        keepAll = 0 ;
        inside_signed = 0 ;
        inside_long = 0 ;
        switchContext = 0 ;
        noString = 0 ;
        
    }
    
    ~cplus () {}
    
    virtual void AsLanguage () { SwitchLang("cplus");}
    
    virtual void * rootGrammar () { return (void *) this;}
    virtual int Lex() ;
    virtual int LexComment() ;
    virtual int LexDefine() ;
    virtual int LexDefineName() ;
    virtual int LexEndLine() ;
    virtual int LexInclude() ;
    virtual int LexMeta() ;
    virtual int LexPragma() ;
    virtual int LexPragmaSmall() ;
    virtual int LexUndef() ;
    virtual int PushArgument() ;
    virtual int PushFunction() ;
    virtual PPTREE abstract_declarator ( int error_free) ;
    virtual PPTREE additive_expression ( int error_free) ;
    virtual PPTREE alloc_expression ( int error_free) ;
    virtual PPTREE allocation_expression ( int error_free) ;
    virtual PPTREE and_expression ( int error_free) ;
    virtual PPTREE arg_declarator ( int error_free) ;
    virtual PPTREE arg_declarator_base ( int error_free) ;
    virtual PPTREE arg_declarator_base_type ( int error_free) ;
    virtual PPTREE arg_declarator_expression ( int error_free) ;
    virtual PPTREE arg_declarator_followed ( int error_free) ;
    virtual PPTREE arg_declarator_followed_strict ( int error_free) ;
    virtual PPTREE arg_declarator_strict ( int error_free) ;
    virtual PPTREE arg_declarator_type ( int error_free) ;
    virtual PPTREE arg_typ_declarator ( int error_free) ;
    virtual PPTREE arg_typ_list ( int error_free) ;
    virtual PPTREE array_expression_follow ( int error_free) ;
    virtual PPTREE asm_call ( int error_free) ;
    virtual PPTREE asm_declaration ( int error_free) ;
    virtual PPTREE assignment_end ( int error_free) ;
    virtual PPTREE assignment_expression ( int error_free) ;
    virtual PPTREE attribute_call ( int error_free) ;
    virtual PPTREE base_specifier ( int error_free) ;
    virtual PPTREE base_specifier_elem ( int error_free) ;
    virtual PPTREE bidon ( int error_free) ;
    virtual PPTREE bit_field_decl ( int error_free) ;
    virtual PPTREE cast_expression ( int error_free) ;
    virtual PPTREE cast_expression_value ( int error_free) ;
    virtual PPTREE catch_unit ( int error_free) ;
    virtual PPTREE catch_unit_ansi ( int error_free) ;
    virtual PPTREE class_declaration ( int error_free) ;
    virtual PPTREE comment_eater ( int error_free) ;
    virtual PPTREE complete_class_name ( int error_free) ;
    virtual PPTREE compound_statement ( int error_free) ;
    virtual PPTREE conditional_expression ( int error_free) ;
    virtual PPTREE const_or_volatile ( int error_free) ;
    virtual PPTREE constan ( int error_free) ;
    virtual PPTREE ctor_initializer ( int error_free) ;
    virtual PPTREE data_decl_exotic ( int error_free) ;
    virtual PPTREE data_decl_sc_decl ( int error_free) ;
    virtual PPTREE data_decl_sc_decl_full ( int error_free) ;
    virtual PPTREE data_decl_sc_decl_short ( int error_free) ;
    virtual PPTREE data_decl_sc_ty_decl ( int error_free) ;
    virtual PPTREE data_decl_sc_ty_decl_full ( int error_free) ;
    virtual PPTREE data_decl_sc_ty_decl_short ( int error_free) ;
    virtual PPTREE data_declaration ( int error_free) ;
    virtual PPTREE data_declaration_for ( int error_free) ;
    virtual PPTREE data_declaration_for_full ( int error_free) ;
    virtual PPTREE data_declaration_for_short ( int error_free) ;
    virtual PPTREE data_declaration_strict ( int error_free) ;
    virtual PPTREE deallocation_expression ( int error_free) ;
    virtual PPTREE declarator ( int error_free) ;
    virtual PPTREE declarator_follow ( int error_free) ;
    virtual PPTREE declarator_list ( int error_free) ;
    virtual PPTREE declarator_list_init ( int error_free) ;
    virtual PPTREE declarator_value ( int error_free) ;
    virtual PPTREE define_dir ( int error_free) ;
    virtual PPTREE directive ( int error_free) ;
    virtual PPTREE end_pragma ( int error_free) ;
    virtual PPTREE end_pragma_managed ( int error_free) ;
    virtual PPTREE enum_declarator ( int error_free) ;
    virtual PPTREE enum_val ( int error_free) ;
    virtual PPTREE equality_expression ( int error_free) ;
    virtual PPTREE exception ( int error_free) ;
    virtual PPTREE exception_ansi ( int error_free) ;
    virtual PPTREE exception_list ( int error_free) ;
    virtual PPTREE exclusive_or_expression ( int error_free) ;
    virtual PPTREE expression ( int error_free) ;
    virtual PPTREE expression_for ( int error_free) ;
    virtual PPTREE ext_all ( int error_free) ;
    virtual PPTREE ext_all_ext ( int error_free) ;
    virtual PPTREE ext_all_no_linkage ( int error_free) ;
    virtual PPTREE ext_data_decl_sc_ty ( int error_free) ;
    virtual PPTREE ext_data_decl_sc_ty_full ( int error_free) ;
    virtual PPTREE ext_data_decl_sc_ty_short ( int error_free) ;
    virtual PPTREE ext_data_decl_simp ( int error_free) ;
    virtual PPTREE ext_data_declaration ( int error_free) ;
    virtual PPTREE ext_decl_dir ( int error_free) ;
    virtual PPTREE ext_decl_if_dir ( int error_free) ;
    virtual PPTREE ext_decl_ifdef_dir ( int error_free) ;
    virtual PPTREE for_statement ( int error_free) ;
    virtual PPTREE func_declaration ( int error_free) ;
    virtual PPTREE func_declarator ( int error_free) ;
    virtual PPTREE generic ( int error_free) ;
    virtual PPTREE generic_entry ( int error_free) ;
    virtual PPTREE ident_mul ( int error_free) ;
    virtual PPTREE include_dir ( int error_free) ;
    virtual PPTREE inclusive_or_expression ( int error_free) ;
    virtual PPTREE initializer ( int error_free) ;
    virtual PPTREE inline_namespace ( int error_free) ;
    virtual PPTREE inside_declaration ( int error_free) ;
    virtual PPTREE inside_declaration1 ( int error_free) ;
    virtual PPTREE inside_declaration2 ( int error_free) ;
    virtual PPTREE inside_declaration_extension ( int error_free) ;
    virtual PPTREE label_beg ( int error_free) ;
    virtual PPTREE lambda ( int error_free) ;
    virtual PPTREE linkage_specification ( int error_free) ;
    virtual PPTREE logical_and_expression ( int error_free) ;
    virtual PPTREE logical_or_expression ( int error_free) ;
    virtual PPTREE long_type ( int error_free) ;
    virtual PPTREE macro ( int error_free) ;
    virtual PPTREE macro_extended ( int error_free) ;
    virtual PPTREE main_entry ( int error_free) ;
    virtual PPTREE member_declarator ( int error_free) ;
    virtual PPTREE message_map ( int error_free) ;
    virtual PPTREE multiplicative_expression ( int error_free) ;
    virtual PPTREE name_space ( int error_free) ;
    virtual PPTREE new_1 ( int error_free) ;
    virtual PPTREE new_2 ( int error_free) ;
    virtual PPTREE new_declarator ( int error_free) ;
    virtual PPTREE new_type_name ( int error_free) ;
    virtual PPTREE noexcept_call ( int error_free) ;
    virtual PPTREE none_statement ( int error_free) ;
    virtual PPTREE operator_function_name ( int error_free) ;
    virtual PPTREE other_config ( int error_free) ;
    virtual PPTREE parameter_list ( int error_free) ;
    virtual PPTREE parameter_list_extended ( int error_free) ;
    virtual PPTREE parse_entry ( int error_free) ;
    virtual PPTREE pm_expression ( int error_free) ;
    virtual PPTREE postfix_expression ( int error_free) ;
    virtual PPTREE primary_expression ( int error_free) ;
    virtual PPTREE program ( int error_free) ;
    virtual PPTREE protect_declare ( int error_free) ;
    virtual PPTREE protected_array_declaration ( int error_free) ;
    virtual PPTREE ptr_operator ( int error_free) ;
    virtual PPTREE qualified_name ( int error_free) ;
    virtual PPTREE qualified_name_elem ( int error_free) ;
    virtual PPTREE quick_prog ( int error_free) ;
    virtual PPTREE quick_prog_elem ( int error_free) ;
    virtual PPTREE range_in_liste ( int error_free) ;
    virtual PPTREE range_modifier ( int error_free) ;
    virtual PPTREE range_modifier_function ( int error_free) ;
    virtual PPTREE range_modifier_ident ( int error_free) ;
    virtual PPTREE range_pragma ( int error_free) ;
    virtual PPTREE relational_expression ( int error_free) ;
    virtual PPTREE sc_specifier ( int error_free) ;
    virtual PPTREE shift_expression ( int error_free) ;
    virtual PPTREE short_long_int_char ( int error_free) ;
    virtual PPTREE signed_type ( int error_free) ;
    virtual PPTREE simple_ident ( int error_free) ;
    virtual PPTREE simple_type ( int error_free) ;
    virtual PPTREE simple_type_name ( int error_free) ;
    virtual PPTREE sizeof_type ( int error_free) ;
    virtual int specific() ;
    virtual PPTREE stat_all ( int error_free) ;
    virtual PPTREE stat_dir ( int error_free) ;
    virtual PPTREE stat_dir_switch ( int error_free) ;
    virtual PPTREE stat_if_dir ( int error_free) ;
    virtual PPTREE stat_ifdef_dir ( int error_free) ;
    virtual PPTREE statement ( int error_free) ;
    virtual PPTREE statement_expression ( int error_free) ;
    virtual PPTREE string_list ( int error_free) ;
    virtual PPTREE switch_elem ( int error_free) ;
    virtual PPTREE switch_list ( int error_free) ;
    virtual PPTREE template_type ( int error_free) ;
    virtual int the_exit() ;
    virtual PPTREE type_and_declarator ( int error_free) ;
    virtual PPTREE type_descr ( int error_free) ;
    virtual PPTREE type_name ( int error_free) ;
    virtual PPTREE type_specifier ( int error_free) ;
    virtual PPTREE type_specifier_without_param ( int error_free) ;
    virtual PPTREE typedef_and_declarator ( int error_free) ;
    virtual PPTREE unary_expression ( int error_free) ;
    virtual PPTREE unsigned_type ( int error_free) ;
    
    
    int keepCarriage;
    int keepAll;
    int inside_signed;
    int inside_long;
    int switchContext;
    int noString;
    static signed char * _tokenArray [163];
    static int (cplus::*(_tokenFuncArray [163])) ();
    static int _tokenNbFuncArray [163];

    virtual int SortKeyWord (int ret);
    virtual int UpSortKeyWord (int ret); 
    virtual void InitConst ();
    
    enum constants {
        TUNSIGNED =     383 ,
        BDECR =     382 ,
        BINCR =     381 ,
        ADDR =  380 ,
        NOT =   379 ,
        LNEG =  378 ,
        POS =   377 ,
        NEG =   376 ,
        PARAM_TYPE =    375 ,
        STRING_LIST =   374 ,
        LABEL =     373 ,
        THROW_ANSI =    372 ,
        ELSE =  371 ,
        DECL_TYPE =     370 ,
        CLASSNAME =     369 ,
        TIDENT =    368 ,
        TSIGNED =   367 ,
        TSHORT =    366 ,
        TCHAR =     365 ,
        TINT =  364 ,
        RSHI =  363 ,
        LSHI =  362 ,
        LT =    361 ,
        GT =    360 ,
        GEQU =  359 ,
        LEQU =  358 ,
        SPACE_ARROW =   357 ,
        TAB_DIRECTIVE =     356 ,
        ENUM_PARAMETERS_UNDER =     355 ,
        ENUM_VERT_VALUE =   354 ,
        PROTECTED_ARRAY_S_TYPEDEF =     353 ,
        PROTECTED_ARRAY_TYPEDEF =   352 ,
        PROTECTED_ARRAY_S =     351 ,
        PROTECTED_ARRAY =   350 ,
        PROTECT_MEMB =  349 ,
        LANGUAGE =  348 ,
        ELIPSIS_EXPRESSION =    347 ,
        EXP =   346 ,
        ADECR =     345 ,
        AINCR =     344 ,
        ARROW =     343 ,
        REF =   342 ,
        VARIADIC_EXPRESSION =   341 ,
        EXP_BRA =   340 ,
        EXP_LIST =  339 ,
        ARROW_MEMB =    338 ,
        DOT_MEMB =  337 ,
        POINETOI =  336 ,
        TIRESUPEETOI =  335 ,
        SUPESUPE =  334 ,
        INFEINFE =  333 ,
        SUPEEGAL =  332 ,
        INFEEGAL =  331 ,
        NONE =  330 ,
        NEW_DECLARATOR =    329 ,
        USING_TYPE =    328 ,
        USING_NAMESPACE =   327 ,
        NAMESPACE_ALIAS =   326 ,
        REM =   325 ,
        DIV =   324 ,
        MUL =   323 ,
        POURC =     322 ,
        MESSAGE_MAP =   321 ,
        MACRO =     320 ,
        TDOUBLE =   319 ,
        TFLOAT =    318 ,
        TLONG =     317 ,
        OR =    316 ,
        VBARVBAR =  315 ,
        AND =   314 ,
        COMPOUND_EXT =  313 ,
        EXTERNAL =  312 ,
        MUTABLE =   311 ,
        TIRESUPE =  310 ,
        CAPTURE_ALL =   309 ,
        LAMBDA =    308 ,
        INLINE_NAMESPACE =  307 ,
        INITIALIZER =   306 ,
        LOR =   305 ,
        VBAR =  304 ,
        GENERIC_DEFAULT =   303 ,
        GENERIC_ENTRY =     302 ,
        GENERIC =   301 ,
        DELETE_FUNCTION =   300 ,
        FUNC =  299 ,
        ALL_OF =    298 ,
        EXTENSION =     297 ,
        __EXTENSION__ =     296 ,
        STAT_VOID =     295 ,
        TYPEDEF =   294 ,
        TEMPLATE_DECL =     293 ,
        SUPE =  292 ,
        CLASS_PARAM =   291 ,
        TEMPLATE =  290 ,
        EXP_SEQ =   289 ,
        LXOR =  288 ,
        CHAP =  287 ,
        EXCEPTION_LIST =    286 ,
        EXCEPTION_ANSI =    285 ,
        EXCEPTION =     284 ,
        NEQU =  283 ,
        EQU =   282 ,
        EXCLEGAL =  281 ,
        EGALEGAL =  280 ,
        ENUM_CLASS =    279 ,
        PRAGMA =    278 ,
        PARAMETERS =    277 ,
        FUNC_HEADER =   276 ,
        INDENT_FUNCTION_TYPE =  275 ,
        COMMENT_PLUS =  274 ,
        COMMENT_END =   273 ,
        COMMENT_MIDDLE =    272 ,
        COMMENT_START =     271 ,
        MARGIN_VALUE =  270 ,
        BRACE_ALIGN_VALUE =     269 ,
        DECL_ALIGN =    268 ,
        ASSIGN_ALIGN =  267 ,
        SINGLE_SWITCH_INDENT_VALUE =    266 ,
        SIMPLIFY_VALUE =    265 ,
        SIMPLIFY =  264 ,
        MODE_VALUE =    263 ,
        TAB_VALUE =     262 ,
        CONFIG =    261 ,
        NOT_MANAGED =   260 ,
        NO_PRETTY =     259 ,
        ALINE =     258 ,
        ERROR =     257 ,
        UNDEF =     256 ,
        TYP_AFF_BRA =   255 ,
        TYP_AFF_CALL =  254 ,
        MEMBER_DECLARATOR =     253 ,
        TYP_ARRAY =     252 ,
        FOR_DECLARATION =   251 ,
        DECLARATION =   250 ,
        CTOR_INITIALIZER =  249 ,
        BRACE_MARKER =  248 ,
        CTOR_INIT =     247 ,
        LONGLONG =  246 ,
        IUNLONGLONG =   245 ,
        IUNLONG =   244 ,
        IUN =   243 ,
        ILONGLONG =     242 ,
        ILONG =     241 ,
        RANGE_MODIFIER =    240 ,
        COND_AFF =  239 ,
        INTE =  238 ,
        COMPOUND =  237 ,
        CLASS_DECL =    236 ,
        AFER =  235 ,
        CATCH_ANSI =    234 ,
        EXCEPT_ANSI_ALL =   233 ,
        CAST =  232 ,
        TYP_BIT =   231 ,
        PROTECT =   230 ,
        BASE_LIST =     229 ,
        ATTRIBUTE_CALL =    228 ,
        XOR_AFF =   227 ,
        OR_AFF =    226 ,
        AND_AFF =   225 ,
        RSH_AFF =   224 ,
        LSH_AFF =   223 ,
        MIN_AFF =   222 ,
        PLU_AFF =   221 ,
        REM_AFF =   220 ,
        DIV_AFF =   219 ,
        MUL_AFF =   218 ,
        AFF =   217 ,
        ASM_CALL =  216 ,
        EXP_ARRAY =     215 ,
        VAR_LIST =  214 ,
        TYP_LIST =  213 ,
        TYP_AFF =   212 ,
        ABST_DECLARATOR =   211 ,
        DECLARATOR =    210 ,
        LAND =  209 ,
        INIT_NEW =  208 ,
        VIRG =  207 ,
        QUALIFIED =     206 ,
        MINUS =     205 ,
        TYP =   204 ,
        PFER =  203 ,
        DESTRUCT =  202 ,
        TYP_REF =   201 ,
        TYP_VARIADIC =  200 ,
        TYP_MOV =   199 ,
        TYP_ADDR =  198 ,
        INFE =  197 ,
        _TYPEDEF_PROTECTEDARRAY_S =     196 ,
        _TYPEDEF_PROTECTEDARRAY =   195 ,
        _PROTECTEDPOINTER_S =   194 ,
        _PROTECTEDPOINTER =     193 ,
        _PROTECTEDARRAY_S =     192 ,
        _PROTECTEDARRAY =   191 ,
        USING =     190 ,
        NAMESPACE =     189 ,
        CATCH =     188 ,
        DPOI =  187 ,
        PUBLIC =    186 ,
        PROTECTED =     185 ,
        PRIVATE =   184 ,
        CHAPEGAL =  183 ,
        VBAREGAL =  182 ,
        ETCOEGAL =  181 ,
        SUPESUPEEGAL =  180 ,
        INFEINFEEGAL =  179 ,
        TIREEGAL =  178 ,
        PLUSEGAL =  177 ,
        POURCEGAL =     176 ,
        ETOIEGAL =  175 ,
        EGAL =  174 ,
        ASM =   173 ,
        CFER =  172 ,
        COUV =  171 ,
        _GENERIC =  170 ,
        VA_ARG =    169 ,
        DELETE =    168 ,
        NEW =   167 ,
        SIZEOF =    166 ,
        TIRETIRE =  165 ,
        PLUSPLUS =  164 ,
        EXCL =  163 ,
        PLUS =  162 ,
        TIRE =  161 ,
        DEFAULT =   160 ,
        CASE =  159 ,
        TRY =   158 ,
        THROW =     157 ,
        FORALLSONS =    156 ,
        WHILE =     155 ,
        SWITCH =    154 ,
        RETURN =    153 ,
        PVIR =  152 ,
        IF =    151 ,
        FOR =   150 ,
        AOUV =  149 ,
        DO =    148 ,
        CONTINUE =  147 ,
        BREAK =     146 ,
        OPERATOR =  145 ,
        TILD =  144 ,
        ETCO =  143 ,
        POINPOINPOIN =  142 ,
        ETCOETCO =  141 ,
        ETOI =  140 ,
        POUV =  139 ,
        UNSIGNED =  138 ,
        SIGNED =    137 ,
        SHORT =     136 ,
        LONG =  135 ,
        CHAR =  134 ,
        INT =   133 ,
        DPOIDPOI =  132 ,
        VOID =  131 ,
        FLOAT =     130 ,
        DOUBLE =    129 ,
        DECLTYPE =  128 ,
        TYPENAME =  127 ,
        CLASS =     126 ,
        UNION =     125 ,
        STRUCT =    124 ,
        ENUM =  123 ,
        NOEXCEPT =  122 ,
        CONSTEVAL =     121 ,
        CONSTEXPR =     120 ,
        CONST =     119 ,
        FRIEND =    118 ,
        VIRTUAL =   117 ,
        INLINE =    116 ,
        __ASM__ =   115 ,
        __ATTRIBUTE__ =     114 ,
        VOLATILE =  113 ,
        REGISTER =  112 ,
        EXTERN =    111 ,
        STATIC =    110 ,
        AUTO =  109 ,
        FUNC_SPEC =     108 ,
        TRY_UPPER =     107 ,
        END_CATCH =     106 ,
        END_CATCH_ALL =     105 ,
        AND_CATCH =     104 ,
        CATCH_UPPER =   103 ,
        CATCH_ALL =     102 ,
        END_MESSAGE_MAP =   101 ,
        BEGIN_MESSAGE_MAP =     100 ,
        DECLARE_MESSAGE_MAP =   99 ,
        IMPLEMENT_SERIAL =  98 ,
        IMPLEMENT_DYNCREATE =   97 ,
        IMPLEMENT_DYNAMIC =     96 ,
        DECLARE_SERIAL =    95 ,
        DECLARE_DYNAMIC =   94 ,
        PUSH_FUNCTION =     93 ,
        PUSH_ARGUMENT =     92 ,
        UNDEF_CONTENT =     91 ,
        SMALL_PRAGMA_CONTENT =  90 ,
        PRAGMA_CONTENT =    89 ,
        PRAGMA_ENUM_VERT =  88 ,
        PRAGMA_SPACE_ARROW =    87 ,
        PRAGMA_PARAMETERS =     86 ,
        PRAGMA_PARAMETERS_UNDER =   85 ,
        PRAGMA_FUNC_HEADER =    84 ,
        PRAGMA_INDENT_FUNCTION_TYPE =   83 ,
        PRAGMA_COMMENT_PLUS =   82 ,
        PRAGMA_COMMENT_END =    81 ,
        PRAGMA_COMMENT_MIDDLE =     80 ,
        PRAGMA_COMMENT_START =  79 ,
        PRAGMA_MARGIN =     78 ,
        PRAGMA_DECL_ALIGN =     77 ,
        PRAGMA_ASSIGN_ALIGN =   76 ,
        PRAGMA_SINGLE_SWITCH_INDENT =   75 ,
        PRAGMA_SIMPLIFY =   74 ,
        PRAGMA_BRACE_ALIGN =    73 ,
        PRAGMA_MODE =   72 ,
        PRAGMA_RANGE =  71 ,
        PRAGMA_TAB =    70 ,
        PRAGMA_TAB_DIRECTIVE =  69 ,
        PRAGMA_CONFIG =     68 ,
        PRAGMA_NOT_MANAGED =    67 ,
        PRAGMA_MANAGED =    66 ,
        PRAGMA_NOPRETTY =   65 ,
        PRAGMA_PRETTY =     64 ,
        INCLUDE_LOCAL =     63 ,
        INCLUDE_SYS =   62 ,
        END_LINE =  61 ,
        DEFINE_NAME =   60 ,
        DEFINED_NOT_CONTINUED =     59 ,
        DEFINED_CONTINUED =     58 ,
        POINT =     57 ,
        SLAS =  56 ,
        SLASEGAL =  55 ,
        CARRIAGE_RETURN =   54 ,
        SHARP_VAL =     53 ,
        LINE_REFERENCE_DIR =    52 ,
        UNDEF_DIR =     51 ,
        DEFINE_DIR =    50 ,
        ERROR_DIR =     49 ,
        PRAGMA_DIR =    48 ,
        LINE_DIR =  47 ,
        ENDIF_DIR =     46 ,
        ELIF_DIR =  45 ,
        ELSE_DIR =  44 ,
        IF_DIR =    43 ,
        IFNDEF_DIR =    42 ,
        IFDEF_DIR =     41 ,
        INCLUDE_DIR =   40 ,
        OCTAL =     39 ,
        UOCTAL =    38 ,
        LOCTAL =    37 ,
        ULOCTAL =   36 ,
        LLOCTAL =   35 ,
        ULLOCTAL =  34 ,
        BINARY =    33 ,
        HEXA =  32 ,
        UHEXA =     31 ,
        LHEXA =     30 ,
        LLHEXA =    29 ,
        ULLHEXA =   28 ,
        ULHEXA =    27 ,
        FLOATVAL =  26 ,
        UINTEGER =  25 ,
        LINTEGER =  24 ,
        LLINTEGER =     23 ,
        ULLINTEGER =    22 ,
        ULINTEGER =     21 ,
        INTEGER =   20 ,
        CHARACT =   19 ,
        STRING =    18 ,
        DQUOTE =    17 ,
        IDENT =     16 ,
        GOTO_REL =  15 ,
        GOTO =  14 ,
        STR =   13 ,
        UNMARK =    12 ,
        MARK =  11 ,
        TAB_VIRT =  10 ,
        TAB =   9 ,
        NEWLINE =   8 ,
        ATTRIBUTS =     7 ,
        PLUS____TIRETIRETIRETIRETIRETIRE____ =  6 ,
        PLACE_HOLD_CONST
    } ; 
} ; 

extern cplus * parser_cplus;

#endif
#define TUNSIGNED_cplus     383
#define BDECR_cplus     382
#define BINCR_cplus     381
#define ADDR_cplus  380
#define NOT_cplus   379
#define LNEG_cplus  378
#define POS_cplus   377
#define NEG_cplus   376
#define PARAM_TYPE_cplus    375
#define STRING_LIST_cplus   374
#define LABEL_cplus     373
#define THROW_ANSI_cplus    372
#define ELSE_cplus  371
#define DECL_TYPE_cplus     370
#define CLASSNAME_cplus     369
#define TIDENT_cplus    368
#define TSIGNED_cplus   367
#define TSHORT_cplus    366
#define TCHAR_cplus     365
#define TINT_cplus  364
#define RSHI_cplus  363
#define LSHI_cplus  362
#define LT_cplus    361
#define GT_cplus    360
#define GEQU_cplus  359
#define LEQU_cplus  358
#define SPACE_ARROW_cplus   357
#define TAB_DIRECTIVE_cplus     356
#define ENUM_PARAMETERS_UNDER_cplus     355
#define ENUM_VERT_VALUE_cplus   354
#define PROTECTED_ARRAY_S_TYPEDEF_cplus     353
#define PROTECTED_ARRAY_TYPEDEF_cplus   352
#define PROTECTED_ARRAY_S_cplus     351
#define PROTECTED_ARRAY_cplus   350
#define PROTECT_MEMB_cplus  349
#define LANGUAGE_cplus  348
#define ELIPSIS_EXPRESSION_cplus    347
#define EXP_cplus   346
#define ADECR_cplus     345
#define AINCR_cplus     344
#define ARROW_cplus     343
#define REF_cplus   342
#define VARIADIC_EXPRESSION_cplus   341
#define EXP_BRA_cplus   340
#define EXP_LIST_cplus  339
#define ARROW_MEMB_cplus    338
#define DOT_MEMB_cplus  337
#define POINETOI_cplus  336
#define TIRESUPEETOI_cplus  335
#define SUPESUPE_cplus  334
#define INFEINFE_cplus  333
#define SUPEEGAL_cplus  332
#define INFEEGAL_cplus  331
#define NONE_cplus  330
#define NEW_DECLARATOR_cplus    329
#define USING_TYPE_cplus    328
#define USING_NAMESPACE_cplus   327
#define NAMESPACE_ALIAS_cplus   326
#define REM_cplus   325
#define DIV_cplus   324
#define MUL_cplus   323
#define POURC_cplus     322
#define MESSAGE_MAP_cplus   321
#define MACRO_cplus     320
#define TDOUBLE_cplus   319
#define TFLOAT_cplus    318
#define TLONG_cplus     317
#define OR_cplus    316
#define VBARVBAR_cplus  315
#define AND_cplus   314
#define COMPOUND_EXT_cplus  313
#define EXTERNAL_cplus  312
#define MUTABLE_cplus   311
#define TIRESUPE_cplus  310
#define CAPTURE_ALL_cplus   309
#define LAMBDA_cplus    308
#define INLINE_NAMESPACE_cplus  307
#define INITIALIZER_cplus   306
#define LOR_cplus   305
#define VBAR_cplus  304
#define GENERIC_DEFAULT_cplus   303
#define GENERIC_ENTRY_cplus     302
#define GENERIC_cplus   301
#define DELETE_FUNCTION_cplus   300
#define FUNC_cplus  299
#define ALL_OF_cplus    298
#define EXTENSION_cplus     297
#define __EXTENSION___cplus     296
#define STAT_VOID_cplus     295
#define TYPEDEF_cplus   294
#define TEMPLATE_DECL_cplus     293
#define SUPE_cplus  292
#define CLASS_PARAM_cplus   291
#define TEMPLATE_cplus  290
#define EXP_SEQ_cplus   289
#define LXOR_cplus  288
#define CHAP_cplus  287
#define EXCEPTION_LIST_cplus    286
#define EXCEPTION_ANSI_cplus    285
#define EXCEPTION_cplus     284
#define NEQU_cplus  283
#define EQU_cplus   282
#define EXCLEGAL_cplus  281
#define EGALEGAL_cplus  280
#define ENUM_CLASS_cplus    279
#define PRAGMA_cplus    278
#define PARAMETERS_cplus    277
#define FUNC_HEADER_cplus   276
#define INDENT_FUNCTION_TYPE_cplus  275
#define COMMENT_PLUS_cplus  274
#define COMMENT_END_cplus   273
#define COMMENT_MIDDLE_cplus    272
#define COMMENT_START_cplus     271
#define MARGIN_VALUE_cplus  270
#define BRACE_ALIGN_VALUE_cplus     269
#define DECL_ALIGN_cplus    268
#define ASSIGN_ALIGN_cplus  267
#define SINGLE_SWITCH_INDENT_VALUE_cplus    266
#define SIMPLIFY_VALUE_cplus    265
#define SIMPLIFY_cplus  264
#define MODE_VALUE_cplus    263
#define TAB_VALUE_cplus     262
#define CONFIG_cplus    261
#define NOT_MANAGED_cplus   260
#define NO_PRETTY_cplus     259
#define ALINE_cplus     258
#define ERROR_cplus     257
#define UNDEF_cplus     256
#define TYP_AFF_BRA_cplus   255
#define TYP_AFF_CALL_cplus  254
#define MEMBER_DECLARATOR_cplus     253
#define TYP_ARRAY_cplus     252
#define FOR_DECLARATION_cplus   251
#define DECLARATION_cplus   250
#define CTOR_INITIALIZER_cplus  249
#define BRACE_MARKER_cplus  248
#define CTOR_INIT_cplus     247
#define LONGLONG_cplus  246
#define IUNLONGLONG_cplus   245
#define IUNLONG_cplus   244
#define IUN_cplus   243
#define ILONGLONG_cplus     242
#define ILONG_cplus     241
#define RANGE_MODIFIER_cplus    240
#define COND_AFF_cplus  239
#define INTE_cplus  238
#define COMPOUND_cplus  237
#define CLASS_DECL_cplus    236
#define AFER_cplus  235
#define CATCH_ANSI_cplus    234
#define EXCEPT_ANSI_ALL_cplus   233
#define CAST_cplus  232
#define TYP_BIT_cplus   231
#define PROTECT_cplus   230
#define BASE_LIST_cplus     229
#define ATTRIBUTE_CALL_cplus    228
#define XOR_AFF_cplus   227
#define OR_AFF_cplus    226
#define AND_AFF_cplus   225
#define RSH_AFF_cplus   224
#define LSH_AFF_cplus   223
#define MIN_AFF_cplus   222
#define PLU_AFF_cplus   221
#define REM_AFF_cplus   220
#define DIV_AFF_cplus   219
#define MUL_AFF_cplus   218
#define AFF_cplus   217
#define ASM_CALL_cplus  216
#define EXP_ARRAY_cplus     215
#define VAR_LIST_cplus  214
#define TYP_LIST_cplus  213
#define TYP_AFF_cplus   212
#define ABST_DECLARATOR_cplus   211
#define DECLARATOR_cplus    210
#define LAND_cplus  209
#define INIT_NEW_cplus  208
#define VIRG_cplus  207
#define QUALIFIED_cplus     206
#define MINUS_cplus     205
#define TYP_cplus   204
#define PFER_cplus  203
#define DESTRUCT_cplus  202
#define TYP_REF_cplus   201
#define TYP_VARIADIC_cplus  200
#define TYP_MOV_cplus   199
#define TYP_ADDR_cplus  198
#define INFE_cplus  197
#define _TYPEDEF_PROTECTEDARRAY_S_cplus     196
#define _TYPEDEF_PROTECTEDARRAY_cplus   195
#define _PROTECTEDPOINTER_S_cplus   194
#define _PROTECTEDPOINTER_cplus     193
#define _PROTECTEDARRAY_S_cplus     192
#define _PROTECTEDARRAY_cplus   191
#define USING_cplus     190
#define NAMESPACE_cplus     189
#define CATCH_cplus     188
#define DPOI_cplus  187
#define PUBLIC_cplus    186
#define PROTECTED_cplus     185
#define PRIVATE_cplus   184
#define CHAPEGAL_cplus  183
#define VBAREGAL_cplus  182
#define ETCOEGAL_cplus  181
#define SUPESUPEEGAL_cplus  180
#define INFEINFEEGAL_cplus  179
#define TIREEGAL_cplus  178
#define PLUSEGAL_cplus  177
#define POURCEGAL_cplus     176
#define ETOIEGAL_cplus  175
#define EGAL_cplus  174
#define ASM_cplus   173
#define CFER_cplus  172
#define COUV_cplus  171
#define _GENERIC_cplus  170
#define VA_ARG_cplus    169
#define DELETE_cplus    168
#define NEW_cplus   167
#define SIZEOF_cplus    166
#define TIRETIRE_cplus  165
#define PLUSPLUS_cplus  164
#define EXCL_cplus  163
#define PLUS_cplus  162
#define TIRE_cplus  161
#define DEFAULT_cplus   160
#define CASE_cplus  159
#define TRY_cplus   158
#define THROW_cplus     157
#define FORALLSONS_cplus    156
#define WHILE_cplus     155
#define SWITCH_cplus    154
#define RETURN_cplus    153
#define PVIR_cplus  152
#define IF_cplus    151
#define FOR_cplus   150
#define AOUV_cplus  149
#define DO_cplus    148
#define CONTINUE_cplus  147
#define BREAK_cplus     146
#define OPERATOR_cplus  145
#define TILD_cplus  144
#define ETCO_cplus  143
#define POINPOINPOIN_cplus  142
#define ETCOETCO_cplus  141
#define ETOI_cplus  140
#define POUV_cplus  139
#define UNSIGNED_cplus  138
#define SIGNED_cplus    137
#define SHORT_cplus     136
#define LONG_cplus  135
#define CHAR_cplus  134
#define INT_cplus   133
#define DPOIDPOI_cplus  132
#define VOID_cplus  131
#define FLOAT_cplus     130
#define DOUBLE_cplus    129
#define DECLTYPE_cplus  128
#define TYPENAME_cplus  127
#define CLASS_cplus     126
#define UNION_cplus     125
#define STRUCT_cplus    124
#define ENUM_cplus  123
#define NOEXCEPT_cplus  122
#define CONSTEVAL_cplus     121
#define CONSTEXPR_cplus     120
#define CONST_cplus     119
#define FRIEND_cplus    118
#define VIRTUAL_cplus   117
#define INLINE_cplus    116
#define __ASM___cplus   115
#define __ATTRIBUTE___cplus     114
#define VOLATILE_cplus  113
#define REGISTER_cplus  112
#define EXTERN_cplus    111
#define STATIC_cplus    110
#define AUTO_cplus  109
#define FUNC_SPEC_cplus     108
#define TRY_UPPER_cplus     107
#define END_CATCH_cplus     106
#define END_CATCH_ALL_cplus     105
#define AND_CATCH_cplus     104
#define CATCH_UPPER_cplus   103
#define CATCH_ALL_cplus     102
#define END_MESSAGE_MAP_cplus   101
#define BEGIN_MESSAGE_MAP_cplus     100
#define DECLARE_MESSAGE_MAP_cplus   99
#define IMPLEMENT_SERIAL_cplus  98
#define IMPLEMENT_DYNCREATE_cplus   97
#define IMPLEMENT_DYNAMIC_cplus     96
#define DECLARE_SERIAL_cplus    95
#define DECLARE_DYNAMIC_cplus   94
#define PUSH_FUNCTION_cplus     93
#define PUSH_ARGUMENT_cplus     92
#define UNDEF_CONTENT_cplus     91
#define SMALL_PRAGMA_CONTENT_cplus  90
#define PRAGMA_CONTENT_cplus    89
#define PRAGMA_ENUM_VERT_cplus  88
#define PRAGMA_SPACE_ARROW_cplus    87
#define PRAGMA_PARAMETERS_cplus     86
#define PRAGMA_PARAMETERS_UNDER_cplus   85
#define PRAGMA_FUNC_HEADER_cplus    84
#define PRAGMA_INDENT_FUNCTION_TYPE_cplus   83
#define PRAGMA_COMMENT_PLUS_cplus   82
#define PRAGMA_COMMENT_END_cplus    81
#define PRAGMA_COMMENT_MIDDLE_cplus     80
#define PRAGMA_COMMENT_START_cplus  79
#define PRAGMA_MARGIN_cplus     78
#define PRAGMA_DECL_ALIGN_cplus     77
#define PRAGMA_ASSIGN_ALIGN_cplus   76
#define PRAGMA_SINGLE_SWITCH_INDENT_cplus   75
#define PRAGMA_SIMPLIFY_cplus   74
#define PRAGMA_BRACE_ALIGN_cplus    73
#define PRAGMA_MODE_cplus   72
#define PRAGMA_RANGE_cplus  71
#define PRAGMA_TAB_cplus    70
#define PRAGMA_TAB_DIRECTIVE_cplus  69
#define PRAGMA_CONFIG_cplus     68
#define PRAGMA_NOT_MANAGED_cplus    67
#define PRAGMA_MANAGED_cplus    66
#define PRAGMA_NOPRETTY_cplus   65
#define PRAGMA_PRETTY_cplus     64
#define INCLUDE_LOCAL_cplus     63
#define INCLUDE_SYS_cplus   62
#define END_LINE_cplus  61
#define DEFINE_NAME_cplus   60
#define DEFINED_NOT_CONTINUED_cplus     59
#define DEFINED_CONTINUED_cplus     58
#define POINT_cplus     57
#define SLAS_cplus  56
#define SLASEGAL_cplus  55
#define CARRIAGE_RETURN_cplus   54
#define SHARP_VAL_cplus     53
#define LINE_REFERENCE_DIR_cplus    52
#define UNDEF_DIR_cplus     51
#define DEFINE_DIR_cplus    50
#define ERROR_DIR_cplus     49
#define PRAGMA_DIR_cplus    48
#define LINE_DIR_cplus  47
#define ENDIF_DIR_cplus     46
#define ELIF_DIR_cplus  45
#define ELSE_DIR_cplus  44
#define IF_DIR_cplus    43
#define IFNDEF_DIR_cplus    42
#define IFDEF_DIR_cplus     41
#define INCLUDE_DIR_cplus   40
#define OCTAL_cplus     39
#define UOCTAL_cplus    38
#define LOCTAL_cplus    37
#define ULOCTAL_cplus   36
#define LLOCTAL_cplus   35
#define ULLOCTAL_cplus  34
#define BINARY_cplus    33
#define HEXA_cplus  32
#define UHEXA_cplus     31
#define LHEXA_cplus     30
#define LLHEXA_cplus    29
#define ULLHEXA_cplus   28
#define ULHEXA_cplus    27
#define FLOATVAL_cplus  26
#define UINTEGER_cplus  25
#define LINTEGER_cplus  24
#define LLINTEGER_cplus     23
#define ULLINTEGER_cplus    22
#define ULINTEGER_cplus     21
#define INTEGER_cplus   20
#define CHARACT_cplus   19
#define STRING_cplus    18
#define DQUOTE_cplus    17
#define IDENT_cplus     16
#define GOTO_REL_cplus  15
#define GOTO_cplus  14
#define STR_cplus   13
#define UNMARK_cplus    12
#define MARK_cplus  11
#define TAB_VIRT_cplus  10
#define TAB_cplus   9
#define NEWLINE_cplus   8
#define ATTRIBUTS_cplus     7
#define PLUS____TIRETIRETIRETIRETIRETIRE_____cplus  6
#undef _Tak
#define _Tak(func) func 
#endif
