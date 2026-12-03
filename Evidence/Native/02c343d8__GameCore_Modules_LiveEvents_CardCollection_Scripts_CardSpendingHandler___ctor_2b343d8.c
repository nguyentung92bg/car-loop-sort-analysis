/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler___ctor_2b343d8
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  puVar4 = PTR_DAT_0607eac8;
  puVar3 = PTR_DAT_0607eac0;
  puVar2 = PTR_DAT_06070eb0;
                    /* try { // try from 02c343d8 to 02d343df has its CatchHandler @ 02c346cc */
  puVar1 = PTR_DAT_06070ea8;
                    /* try { // try from 02c34400 to 02d34413 has its CatchHandler @ 02c34700 */
  if ((bRam000000000646eb37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e20);
                    /* try { // try from 02c34428 to 02d3442f has its CatchHandler @ 02c346c8 */
    FUN_028c25b8(PTR_DAT_06070eb0);
    FUN_028c25b8(PTR_DAT_0607eac8);
    FUN_028c25b8(PTR_DAT_0607ead0);
    FUN_028c25b8(PTR_DAT_0607ead8);
                    /* try { // try from 02c34458 to 02d344af has its CatchHandler @ 02c34720 */
    FUN_028c25b8(PTR_DAT_06070ea8);
    FUN_028c25b8(PTR_DAT_0607eac0);
    bRam000000000646eb37 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar5);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_int__int____ctor_46bebe4(lVar6,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607ead8;
  puVar2 = PTR_DAT_0607ead0;
  puVar1 = PTR_DAT_06070e20;
  if (lVar6 != 0) {
                    /* try { // try from 02c344d8 to 02d344df has its CatchHandler @ 02c34714 */
                    /* try { // try from 02c344e4 to 02d344eb has its CatchHandler @ 02c346c0 */
                    /* try { // try from 02c344f0 to 02d344fb has its CatchHandler @ 02c346bc */
                    /* try { // try from 02c344fc to 02d34503 has its CatchHandler @ 02c346b8 */
    System_Collections_Generic_Dictionary_int__int___Add_46bf9c8
              (lVar6,2,5,*(undefined8 *)PTR_DAT_06070e20);
    System_Collections_Generic_Dictionary_int__int___Add_46bf9c8(lVar6,1,10,*(undefined8 *)puVar1);
                    /* try { // try from 02c34518 to 02d3451f has its CatchHandler @ 02c346ac */
    *(long *)(param_1 + 0x20) = lVar6;
    thunk_FUN_028d9024((long *)(param_1 + 0x20),lVar6);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02c34530 to 02d3453b has its CatchHandler @ 02c346a8 */
    System_Collections_Generic_Dictionary_object__int____ctor_4742b70(uVar5,*(undefined8 *)puVar2);
    *(undefined8 *)(param_1 + 0x28) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar5);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = param_1;
    return auVar7;
                    /* try { // try from 02c34554 to 02d3455b has its CatchHandler @ 02c346a4 */
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

