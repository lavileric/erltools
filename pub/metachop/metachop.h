#ifndef METACHOP_PARSER
#define METACHOP_PARSER

        extern char * parseLanguage;
        #include "decmetac.h"
    


#ifdef __cplusplus
#include "chopb.h"
typedef int (pretty::** _FUNC_MEMB_METACHOP) ();
class metachop: public chopb,public virtual Parser {
    public :
    
    static int init ; 
    
    metachop() { _InitArrays () ;}
    virtual void _InitArrays () {
        ptTokenArray = _tokenArray;
        ptTokenFuncArray =(_FUNC_MEMB_METACHOP) _tokenFuncArray;
        ptTokenNbFuncArray = _tokenNbFuncArray;
        InitConst ();
        
    }
    
    ~metachop () {}
    
    virtual void AsLanguage () { SwitchLang("metachop");}
    
    virtual void * rootGrammar () { return (void *) this;}
    virtual int Lex() ;
    virtual PPTREE main_entry ( int error_free) ;
    virtual PPTREE primary_expression ( int error_free) ;
    virtual PPTREE prog ( int error_free) ;
    
    
    static signed char * _tokenArray [182];
    static int (metachop::*(_tokenFuncArray [182])) ();
    static int _tokenNbFuncArray [182];

    virtual int SortKeyWord (int ret);
    virtual int UpSortKeyWord (int ret); 
    virtual void InitConst ();
    
    enum constants {
        NODE_LIST =     419 ,
        NODE_TREE =     418 ,
        SPACE =     417 ,
        SEP_OMIT =  416 ,
        SEP_BEFORE =    415 ,
        SEP_AFTER =     414 ,
        AFERAFER =  413 ,
        ALINEA =    412 ,
        CHOP_DEF =  411 ,
        NIL =   410 ,
        IN_LANG =   409 ,
        NEXT =  408 ,
        DEF_IDENT =     407 ,
        BOX =   406 ,
        EXPO =  405 ,
        EXPO_AFF =  404 ,
        ETOIETOIEGAL =  403 ,
        IN =    402 ,
        PARSE =     401 ,
        NEXTL =     400 ,
        VALUE =     399 ,
        INFESUPE =  398 ,
        FOREACH =   397 ,
        INFESEPOSUPE =  396 ,
        INFESEPBSUPE =  395 ,
        INFESEPASUPE =  394 ,
        AOUVAOUV =  393 ,
        ARRO =  392 ,
        NL_BEG =    391 ,
        TAB_BEG =   390 ,
        SPACE_BEG =     389 ,
        MAKETREE_SUP =  388 ,
        MAKETREE_INF =  387 ,
        PARSE_ELEM =    386 ,
        SIMP_ETOI =     385 ,
        ETOI_ETOI =     384 ,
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

extern metachop * parser_metachop;

#endif
#define NODE_LIST_metachop  419
#define NODE_TREE_metachop  418
#define SPACE_metachop  417
#define SEP_OMIT_metachop   416
#define SEP_BEFORE_metachop     415
#define SEP_AFTER_metachop  414
#define AFERAFER_metachop   413
#define ALINEA_metachop     412
#define CHOP_DEF_metachop   411
#define NIL_metachop    410
#define IN_LANG_metachop    409
#define NEXT_metachop   408
#define DEF_IDENT_metachop  407
#define BOX_metachop    406
#define EXPO_metachop   405
#define EXPO_AFF_metachop   404
#define ETOIETOIEGAL_metachop   403
#define IN_metachop     402
#define PARSE_metachop  401
#define NEXTL_metachop  400
#define VALUE_metachop  399
#define INFESUPE_metachop   398
#define FOREACH_metachop    397
#define INFESEPOSUPE_metachop   396
#define INFESEPBSUPE_metachop   395
#define INFESEPASUPE_metachop   394
#define AOUVAOUV_metachop   393
#define ARRO_metachop   392
#define NL_BEG_metachop     391
#define TAB_BEG_metachop    390
#define SPACE_BEG_metachop  389
#define MAKETREE_SUP_metachop   388
#define MAKETREE_INF_metachop   387
#define PARSE_ELEM_metachop     386
#define SIMP_ETOI_metachop  385
#define ETOI_ETOI_metachop  384
#define TUNSIGNED_metachop  383
#define BDECR_metachop  382
#define BINCR_metachop  381
#define ADDR_metachop   380
#define NOT_metachop    379
#define LNEG_metachop   378
#define POS_metachop    377
#define NEG_metachop    376
#define PARAM_TYPE_metachop     375
#define STRING_LIST_metachop    374
#define LABEL_metachop  373
#define THROW_ANSI_metachop     372
#define ELSE_metachop   371
#define DECL_TYPE_metachop  370
#define CLASSNAME_metachop  369
#define TIDENT_metachop     368
#define TSIGNED_metachop    367
#define TSHORT_metachop     366
#define TCHAR_metachop  365
#define TINT_metachop   364
#define RSHI_metachop   363
#define LSHI_metachop   362
#define LT_metachop     361
#define GT_metachop     360
#define GEQU_metachop   359
#define LEQU_metachop   358
#define SPACE_ARROW_metachop    357
#define TAB_DIRECTIVE_metachop  356
#define ENUM_PARAMETERS_UNDER_metachop  355
#define ENUM_VERT_VALUE_metachop    354
#define PROTECTED_ARRAY_S_TYPEDEF_metachop  353
#define PROTECTED_ARRAY_TYPEDEF_metachop    352
#define PROTECTED_ARRAY_S_metachop  351
#define PROTECTED_ARRAY_metachop    350
#define PROTECT_MEMB_metachop   349
#define LANGUAGE_metachop   348
#define ELIPSIS_EXPRESSION_metachop     347
#define EXP_metachop    346
#define ADECR_metachop  345
#define AINCR_metachop  344
#define ARROW_metachop  343
#define REF_metachop    342
#define VARIADIC_EXPRESSION_metachop    341
#define EXP_BRA_metachop    340
#define EXP_LIST_metachop   339
#define ARROW_MEMB_metachop     338
#define DOT_MEMB_metachop   337
#define POINETOI_metachop   336
#define TIRESUPEETOI_metachop   335
#define SUPESUPE_metachop   334
#define INFEINFE_metachop   333
#define SUPEEGAL_metachop   332
#define INFEEGAL_metachop   331
#define NONE_metachop   330
#define NEW_DECLARATOR_metachop     329
#define USING_TYPE_metachop     328
#define USING_NAMESPACE_metachop    327
#define NAMESPACE_ALIAS_metachop    326
#define REM_metachop    325
#define DIV_metachop    324
#define MUL_metachop    323
#define POURC_metachop  322
#define MESSAGE_MAP_metachop    321
#define MACRO_metachop  320
#define TDOUBLE_metachop    319
#define TFLOAT_metachop     318
#define TLONG_metachop  317
#define OR_metachop     316
#define VBARVBAR_metachop   315
#define AND_metachop    314
#define COMPOUND_EXT_metachop   313
#define EXTERNAL_metachop   312
#define MUTABLE_metachop    311
#define TIRESUPE_metachop   310
#define CAPTURE_ALL_metachop    309
#define LAMBDA_metachop     308
#define INLINE_NAMESPACE_metachop   307
#define INITIALIZER_metachop    306
#define LOR_metachop    305
#define VBAR_metachop   304
#define GENERIC_DEFAULT_metachop    303
#define GENERIC_ENTRY_metachop  302
#define GENERIC_metachop    301
#define DELETE_FUNCTION_metachop    300
#define FUNC_metachop   299
#define ALL_OF_metachop     298
#define EXTENSION_metachop  297
#define __EXTENSION___metachop  296
#define STAT_VOID_metachop  295
#define TYPEDEF_metachop    294
#define TEMPLATE_DECL_metachop  293
#define SUPE_metachop   292
#define CLASS_PARAM_metachop    291
#define TEMPLATE_metachop   290
#define EXP_SEQ_metachop    289
#define LXOR_metachop   288
#define CHAP_metachop   287
#define EXCEPTION_LIST_metachop     286
#define EXCEPTION_ANSI_metachop     285
#define EXCEPTION_metachop  284
#define NEQU_metachop   283
#define EQU_metachop    282
#define EXCLEGAL_metachop   281
#define EGALEGAL_metachop   280
#define ENUM_CLASS_metachop     279
#define PRAGMA_metachop     278
#define PARAMETERS_metachop     277
#define FUNC_HEADER_metachop    276
#define INDENT_FUNCTION_TYPE_metachop   275
#define COMMENT_PLUS_metachop   274
#define COMMENT_END_metachop    273
#define COMMENT_MIDDLE_metachop     272
#define COMMENT_START_metachop  271
#define MARGIN_VALUE_metachop   270
#define BRACE_ALIGN_VALUE_metachop  269
#define DECL_ALIGN_metachop     268
#define ASSIGN_ALIGN_metachop   267
#define SINGLE_SWITCH_INDENT_VALUE_metachop     266
#define SIMPLIFY_VALUE_metachop     265
#define SIMPLIFY_metachop   264
#define MODE_VALUE_metachop     263
#define TAB_VALUE_metachop  262
#define CONFIG_metachop     261
#define NOT_MANAGED_metachop    260
#define NO_PRETTY_metachop  259
#define ALINE_metachop  258
#define ERROR_metachop  257
#define UNDEF_metachop  256
#define TYP_AFF_BRA_metachop    255
#define TYP_AFF_CALL_metachop   254
#define MEMBER_DECLARATOR_metachop  253
#define TYP_ARRAY_metachop  252
#define FOR_DECLARATION_metachop    251
#define DECLARATION_metachop    250
#define CTOR_INITIALIZER_metachop   249
#define BRACE_MARKER_metachop   248
#define CTOR_INIT_metachop  247
#define LONGLONG_metachop   246
#define IUNLONGLONG_metachop    245
#define IUNLONG_metachop    244
#define IUN_metachop    243
#define ILONGLONG_metachop  242
#define ILONG_metachop  241
#define RANGE_MODIFIER_metachop     240
#define COND_AFF_metachop   239
#define INTE_metachop   238
#define COMPOUND_metachop   237
#define CLASS_DECL_metachop     236
#define AFER_metachop   235
#define CATCH_ANSI_metachop     234
#define EXCEPT_ANSI_ALL_metachop    233
#define CAST_metachop   232
#define TYP_BIT_metachop    231
#define PROTECT_metachop    230
#define BASE_LIST_metachop  229
#define ATTRIBUTE_CALL_metachop     228
#define XOR_AFF_metachop    227
#define OR_AFF_metachop     226
#define AND_AFF_metachop    225
#define RSH_AFF_metachop    224
#define LSH_AFF_metachop    223
#define MIN_AFF_metachop    222
#define PLU_AFF_metachop    221
#define REM_AFF_metachop    220
#define DIV_AFF_metachop    219
#define MUL_AFF_metachop    218
#define AFF_metachop    217
#define ASM_CALL_metachop   216
#define EXP_ARRAY_metachop  215
#define VAR_LIST_metachop   214
#define TYP_LIST_metachop   213
#define TYP_AFF_metachop    212
#define ABST_DECLARATOR_metachop    211
#define DECLARATOR_metachop     210
#define LAND_metachop   209
#define INIT_NEW_metachop   208
#define VIRG_metachop   207
#define QUALIFIED_metachop  206
#define MINUS_metachop  205
#define TYP_metachop    204
#define PFER_metachop   203
#define DESTRUCT_metachop   202
#define TYP_REF_metachop    201
#define TYP_VARIADIC_metachop   200
#define TYP_MOV_metachop    199
#define TYP_ADDR_metachop   198
#define INFE_metachop   197
#define _TYPEDEF_PROTECTEDARRAY_S_metachop  196
#define _TYPEDEF_PROTECTEDARRAY_metachop    195
#define _PROTECTEDPOINTER_S_metachop    194
#define _PROTECTEDPOINTER_metachop  193
#define _PROTECTEDARRAY_S_metachop  192
#define _PROTECTEDARRAY_metachop    191
#define USING_metachop  190
#define NAMESPACE_metachop  189
#define CATCH_metachop  188
#define DPOI_metachop   187
#define PUBLIC_metachop     186
#define PROTECTED_metachop  185
#define PRIVATE_metachop    184
#define CHAPEGAL_metachop   183
#define VBAREGAL_metachop   182
#define ETCOEGAL_metachop   181
#define SUPESUPEEGAL_metachop   180
#define INFEINFEEGAL_metachop   179
#define TIREEGAL_metachop   178
#define PLUSEGAL_metachop   177
#define POURCEGAL_metachop  176
#define ETOIEGAL_metachop   175
#define EGAL_metachop   174
#define ASM_metachop    173
#define CFER_metachop   172
#define COUV_metachop   171
#define _GENERIC_metachop   170
#define VA_ARG_metachop     169
#define DELETE_metachop     168
#define NEW_metachop    167
#define SIZEOF_metachop     166
#define TIRETIRE_metachop   165
#define PLUSPLUS_metachop   164
#define EXCL_metachop   163
#define PLUS_metachop   162
#define TIRE_metachop   161
#define DEFAULT_metachop    160
#define CASE_metachop   159
#define TRY_metachop    158
#define THROW_metachop  157
#define FORALLSONS_metachop     156
#define WHILE_metachop  155
#define SWITCH_metachop     154
#define RETURN_metachop     153
#define PVIR_metachop   152
#define IF_metachop     151
#define FOR_metachop    150
#define AOUV_metachop   149
#define DO_metachop     148
#define CONTINUE_metachop   147
#define BREAK_metachop  146
#define OPERATOR_metachop   145
#define TILD_metachop   144
#define ETCO_metachop   143
#define POINPOINPOIN_metachop   142
#define ETCOETCO_metachop   141
#define ETOI_metachop   140
#define POUV_metachop   139
#define UNSIGNED_metachop   138
#define SIGNED_metachop     137
#define SHORT_metachop  136
#define LONG_metachop   135
#define CHAR_metachop   134
#define INT_metachop    133
#define DPOIDPOI_metachop   132
#define VOID_metachop   131
#define FLOAT_metachop  130
#define DOUBLE_metachop     129
#define DECLTYPE_metachop   128
#define TYPENAME_metachop   127
#define CLASS_metachop  126
#define UNION_metachop  125
#define STRUCT_metachop     124
#define ENUM_metachop   123
#define NOEXCEPT_metachop   122
#define CONSTEVAL_metachop  121
#define CONSTEXPR_metachop  120
#define CONST_metachop  119
#define FRIEND_metachop     118
#define VIRTUAL_metachop    117
#define INLINE_metachop     116
#define __ASM___metachop    115
#define __ATTRIBUTE___metachop  114
#define VOLATILE_metachop   113
#define REGISTER_metachop   112
#define EXTERN_metachop     111
#define STATIC_metachop     110
#define AUTO_metachop   109
#define FUNC_SPEC_metachop  108
#define TRY_UPPER_metachop  107
#define END_CATCH_metachop  106
#define END_CATCH_ALL_metachop  105
#define AND_CATCH_metachop  104
#define CATCH_UPPER_metachop    103
#define CATCH_ALL_metachop  102
#define END_MESSAGE_MAP_metachop    101
#define BEGIN_MESSAGE_MAP_metachop  100
#define DECLARE_MESSAGE_MAP_metachop    99
#define IMPLEMENT_SERIAL_metachop   98
#define IMPLEMENT_DYNCREATE_metachop    97
#define IMPLEMENT_DYNAMIC_metachop  96
#define DECLARE_SERIAL_metachop     95
#define DECLARE_DYNAMIC_metachop    94
#define PUSH_FUNCTION_metachop  93
#define PUSH_ARGUMENT_metachop  92
#define UNDEF_CONTENT_metachop  91
#define SMALL_PRAGMA_CONTENT_metachop   90
#define PRAGMA_CONTENT_metachop     89
#define PRAGMA_ENUM_VERT_metachop   88
#define PRAGMA_SPACE_ARROW_metachop     87
#define PRAGMA_PARAMETERS_metachop  86
#define PRAGMA_PARAMETERS_UNDER_metachop    85
#define PRAGMA_FUNC_HEADER_metachop     84
#define PRAGMA_INDENT_FUNCTION_TYPE_metachop    83
#define PRAGMA_COMMENT_PLUS_metachop    82
#define PRAGMA_COMMENT_END_metachop     81
#define PRAGMA_COMMENT_MIDDLE_metachop  80
#define PRAGMA_COMMENT_START_metachop   79
#define PRAGMA_MARGIN_metachop  78
#define PRAGMA_DECL_ALIGN_metachop  77
#define PRAGMA_ASSIGN_ALIGN_metachop    76
#define PRAGMA_SINGLE_SWITCH_INDENT_metachop    75
#define PRAGMA_SIMPLIFY_metachop    74
#define PRAGMA_BRACE_ALIGN_metachop     73
#define PRAGMA_MODE_metachop    72
#define PRAGMA_RANGE_metachop   71
#define PRAGMA_TAB_metachop     70
#define PRAGMA_TAB_DIRECTIVE_metachop   69
#define PRAGMA_CONFIG_metachop  68
#define PRAGMA_NOT_MANAGED_metachop     67
#define PRAGMA_MANAGED_metachop     66
#define PRAGMA_NOPRETTY_metachop    65
#define PRAGMA_PRETTY_metachop  64
#define INCLUDE_LOCAL_metachop  63
#define INCLUDE_SYS_metachop    62
#define END_LINE_metachop   61
#define DEFINE_NAME_metachop    60
#define DEFINED_NOT_CONTINUED_metachop  59
#define DEFINED_CONTINUED_metachop  58
#define POINT_metachop  57
#define SLAS_metachop   56
#define SLASEGAL_metachop   55
#define CARRIAGE_RETURN_metachop    54
#define SHARP_VAL_metachop  53
#define LINE_REFERENCE_DIR_metachop     52
#define UNDEF_DIR_metachop  51
#define DEFINE_DIR_metachop     50
#define ERROR_DIR_metachop  49
#define PRAGMA_DIR_metachop     48
#define LINE_DIR_metachop   47
#define ENDIF_DIR_metachop  46
#define ELIF_DIR_metachop   45
#define ELSE_DIR_metachop   44
#define IF_DIR_metachop     43
#define IFNDEF_DIR_metachop     42
#define IFDEF_DIR_metachop  41
#define INCLUDE_DIR_metachop    40
#define OCTAL_metachop  39
#define UOCTAL_metachop     38
#define LOCTAL_metachop     37
#define ULOCTAL_metachop    36
#define LLOCTAL_metachop    35
#define ULLOCTAL_metachop   34
#define BINARY_metachop     33
#define HEXA_metachop   32
#define UHEXA_metachop  31
#define LHEXA_metachop  30
#define LLHEXA_metachop     29
#define ULLHEXA_metachop    28
#define ULHEXA_metachop     27
#define FLOATVAL_metachop   26
#define UINTEGER_metachop   25
#define LINTEGER_metachop   24
#define LLINTEGER_metachop  23
#define ULLINTEGER_metachop     22
#define ULINTEGER_metachop  21
#define INTEGER_metachop    20
#define CHARACT_metachop    19
#define STRING_metachop     18
#define DQUOTE_metachop     17
#define IDENT_metachop  16
#define GOTO_REL_metachop   15
#define GOTO_metachop   14
#define STR_metachop    13
#define UNMARK_metachop     12
#define MARK_metachop   11
#define TAB_VIRT_metachop   10
#define TAB_metachop    9
#define NEWLINE_metachop    8
#define ATTRIBUTS_metachop  7
#define PLUS____TIRETIRETIRETIRETIRETIRE_____metachop   6
#undef _Tak
#define _Tak(func) func 
#endif
