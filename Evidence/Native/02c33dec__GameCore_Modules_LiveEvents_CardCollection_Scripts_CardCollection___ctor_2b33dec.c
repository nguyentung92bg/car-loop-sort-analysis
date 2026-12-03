/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___ctor_2b33dec(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  puVar1 = PTR_DAT_0607ea30;
                    /* try { // try from 02c33df4 to 02d33e03 has its CatchHandler @ 02c34028 */
  if ((bRam000000000646eb27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ea38);
                    /* try { // try from 02c33e20 to 02d33e23 has its CatchHandler @ 02c3401c */
                    /* try { // try from 02c33e28 to 02d33e33 has its CatchHandler @ 02c34024 */
    FUN_028c25b8(PTR_DAT_0607ea40);
    FUN_028c25b8(PTR_DAT_0607ea48);
    FUN_028c25b8(PTR_DAT_0607ea50);
                    /* try { // try from 02c33e48 to 02d33f13 has its CatchHandler @ 02c34044 */
    FUN_028c25b8(PTR_DAT_0607ea58);
    FUN_028c25b8(PTR_DAT_0607ea60);
    FUN_028c25b8(PTR_DAT_0607ea68);
    FUN_028c25b8(PTR_DAT_0607ea70);
    FUN_028c25b8(PTR_DAT_0607ea78);
    FUN_028c25b8(PTR_DAT_0607ea30);
    bRam000000000646eb27 = 1;
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_0607ea60;
  puVar2 = PTR_DAT_0607ea58;
  lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
  if (lVar7 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    uVar8 = **(undefined8 **)(lVar5 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ea40);
    System_Func_object____ctor_4a54dec(lVar7,uVar8,*(undefined8 *)PTR_DAT_0607ea70,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar6 = lVar7;
    thunk_FUN_028d9024(plVar6,lVar7);
  }
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02c33f24 to 02d33fab has its CatchHandler @ 02c3403c */
  System_Lazy_object____ctor_34b5560(uVar8,lVar7,*(undefined8 *)puVar2);
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x58) = uVar8;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar8);
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_0607ea68;
    puVar3 = PTR_DAT_0607ea50;
    puVar2 = PTR_DAT_0607ea38;
    lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
    if (lVar7 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      uVar8 = **(undefined8 **)(lVar5 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ea48);
                    /* try { // try from 02c33fac to 02d33fe3 has its CatchHandler @ 02c33d04 */
      System_Func_object____ctor_4a54dec(lVar7,uVar8,*(undefined8 *)PTR_DAT_0607ea78,0);
      plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
      *plVar6 = lVar7;
      thunk_FUN_028d9024(plVar6,lVar7);
    }
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02c33fe4 to 02d33feb has its CatchHandler @ 02c34018 */
    System_Lazy_object____ctor_34b5560(uVar8,lVar7,*(undefined8 *)puVar3);
    *(undefined8 *)(param_1 + 0x60) = uVar8;
                    /* try { // try from 02c33ffc to 02d34007 has its CatchHandler @ 02c34014 */
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar8);
    uVar8 = *(undefined8 *)puVar2;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_1;
    return auVar9;
                    /* try { // try from 02c3400c to 02d3400f has its CatchHandler @ 02c34038 */
                    /* try { // try from 02c34010 to 02d34013 has its CatchHandler @ 02c34040 */
                    /* catch() { ... } // from try @ 02c33ffc with catch @ 02c34014
                       try { // try from 02c34014 to 02d3405b has its CatchHandler @ 02c33d04 */
                    /* catch() { ... } // from try @ 02c33fe4 with catch @ 02c34018 */
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c33e20 with catch @ 02c3401c */
  FUN_028c284c();
}

