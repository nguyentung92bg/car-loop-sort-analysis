/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$TryGetAvatarIDAndFrameID
bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__TryGetAvatarIDAndFrameID (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o** avatarID, System_String_o** frameID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$TryGetAvatarIDAndFrameID
   bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__TryGetAvatarIDAndFrameID
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o**
   avatarID, System_String_o** frameID, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__TryGetAvatarIDAndFrameID_2bc7f34
          (long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646f050 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d5f8);
    FUN_028c25b8(PTR_DAT_0607bc18);
    FUN_028c25b8(PTR_DAT_0607d600);
                    /* try { // try from 02cc7f8c to 02dc7f9b has its CatchHandler @ 02cc7f9c */
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
                    /* catch() { ... } // from try @ 02cc7ea8 with catch @ 02cc7f9c
                       catch() { ... } // from try @ 02cc7f8c with catch @ 02cc7f9c */
                    /* try { // try from 02cc7fa0 to 02dc7fa3 has its CatchHandler @ 02cc7fac */
                    /* try { // try from 02cc7fa4 to 02dc7faf has its CatchHandler @ 02cc7404 */
    FUN_028c25b8(PTR_DAT_0607d5d0);
                    /* catch() { ... } // from try @ 02cc7fa0 with catch @ 02cc7fac */
    FUN_028c25b8(PTR_DAT_06081d38);
                    /* try { // try from 02cc7fbc to 02dc8033 has its CatchHandler @ 02cc7fbc
                       catch() { ... } // from try @ 02cc7fbc with catch @ 02cc7fbc
                       catch() { ... } // from try @ 02cc828c with catch @ 02cc7fbc
                       catch() { ... } // from try @ 02cc837c with catch @ 02cc7fbc
                       catch() { ... } // from try @ 02cc83e0 with catch @ 02cc7fbc
                       catch() { ... } // from try @ 02cc84c4 with catch @ 02cc7fbc */
    FUN_028c25b8(PTR_DAT_06081d40);
    FUN_028c25b8(PTR_DAT_06081d48);
    FUN_028c25b8(PTR_DAT_06081d50);
    bRam000000000646f050 = 1;
  }
  uVar3 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  *param_3 = uVar3;
  thunk_FUN_028d9024(param_3,uVar3);
  uVar3 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  *param_4 = uVar3;
  thunk_FUN_028d9024(param_4,uVar3);
  puVar2 = PTR_DAT_06081d50;
  if (*(long *)(param_1 + 0x80) != 0) {
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x18);
    lVar4 = *(long *)PTR_DAT_06081d50;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02cc8034 to 02dc803b has its CatchHandler @ 02cc8390 */
      lVar4 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_0607d5f8;
    lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar6 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 02cc8054 to 02dc808f has its CatchHandler @ 02cc83a0 */
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      uVar7 = **(undefined8 **)(lVar4 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bc18);
      System_Func_object__bool____ctor_4a60944(lVar6,uVar7,*(undefined8 *)PTR_DAT_06081d38,0);
                    /* try { // try from 02cc8098 to 02dc80b7 has its CatchHandler @ 02cc83ac */
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar5 = lVar6;
      thunk_FUN_028d9024(plVar5,lVar6);
    }
    System_Linq_Enumerable__Count_object__31285c4(uVar3,lVar6,*(undefined8 *)puVar1);
    if (param_2 != 0) {
      if (*(int *)(param_2 + 0x10) == 9) {
        plVar5 = *(long **)(param_2 + 0x20);
        if (plVar5 == (long *)0x0) {
          uVar3 = 0;
        }
        else {
                    /* try { // try from 02cc80cc to 02dc80d3 has its CatchHandler @ 02cc83a8 */
                    /* try { // try from 02cc80d4 to 02dc80f7 has its CatchHandler @ 02cc839c */
          uVar3 = (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
        }
        *param_3 = uVar3;
        thunk_FUN_028d9024(param_3);
      }
                    /* try { // try from 02cc80f8 to 02dc8103 has its CatchHandler @ 02cc8388 */
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02cc8108 to 02dc8113 has its CatchHandler @ 02cc8384 */
  FUN_028c284c();
}

