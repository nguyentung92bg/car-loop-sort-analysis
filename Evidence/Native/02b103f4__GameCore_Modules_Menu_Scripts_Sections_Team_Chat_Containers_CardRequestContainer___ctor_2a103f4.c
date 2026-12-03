/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___ctor_2a103f4
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar3 = PTR_DAT_06079ad8;
                    /* try { // try from 02b103fc to 02c1040b has its CatchHandler @ 02b1040c */
                    /* catch() { ... } // from try @ 02b10318 with catch @ 02b1040c
                       catch() { ... } // from try @ 02b103fc with catch @ 02b1040c */
                    /* try { // try from 02b10410 to 02c10413 has its CatchHandler @ 02b1041c */
                    /* try { // try from 02b10414 to 02c1041f has its CatchHandler @ 02b0fb44 */
  if ((bRam000000000646e1af & 1) == 0) {
                    /* catch() { ... } // from try @ 02b10410 with catch @ 02b1041c */
    FUN_028c25b8(PTR_DAT_06079ae0);
                    /* try { // try from 02b1042c to 02c10523 has its CatchHandler @ 02b1042c
                       catch() { ... } // from try @ 02b1042c with catch @ 02b1042c
                       catch() { ... } // from try @ 02b10a38 with catch @ 02b1042c
                       catch() { ... } // from try @ 02b10b84 with catch @ 02b1042c
                       catch() { ... } // from try @ 02b10c08 with catch @ 02b1042c
                       catch() { ... } // from try @ 02b10cec with catch @ 02b1042c */
    FUN_028c25b8(PTR_DAT_06074e90);
    FUN_028c25b8(PTR_DAT_06074ec0);
    FUN_028c25b8(PTR_DAT_06074ee0);
    FUN_028c25b8(PTR_DAT_06079ae8);
    FUN_028c25b8(PTR_DAT_06079ad8);
    bRam000000000646e1af = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_06074ee0;
  puVar1 = PTR_DAT_06074ec0;
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar3;
    }
    uVar7 = **(undefined8 **)(lVar4 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e90);
    System_Func_object____ctor_4a54dec(lVar6,uVar7,*(undefined8 *)PTR_DAT_06079ae8,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Lazy_object____ctor_34b5560(uVar7,lVar6,*(undefined8 *)puVar1);
  puVar3 = PTR_DAT_06079ae0;
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0xf0) = uVar7;
                    /* try { // try from 02b10524 to 02c1059b has its CatchHandler @ 02b10bd4 */
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0xf0),uVar7);
    puVar1 = PTR_DAT_0606d8f8;
    uVar7 = *(undefined8 *)puVar3;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

