/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$ParseLifeSystemConfig
void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseLifeSystemConfig (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$ParseLifeSystemConfig
   void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseLifeSystemConfig
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseLifeSystemConfig_2bb5880
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 unaff_x30;
  undefined1 auVar9 [16];
  
  puVar1 = PTR_DAT_06071038;
  if ((bRam000000000646efcb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06081770);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06081778);
    FUN_028c25b8(PTR_DAT_06081780);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_060759d8);
    FUN_028c25b8(PTR_DAT_06075ad0);
    bRam000000000646efcb = 1;
  }
                    /* try { // try from 02cb5944 to 02db59e3 has its CatchHandler @ 02cb5944
                       catch() { ... } // from try @ 02cb5944 with catch @ 02cb5944
                       catch() { ... } // from try @ 02cb5a0c with catch @ 02cb5944
                       catch() { ... } // from try @ 02cb5a30 with catch @ 02cb5944
                       catch() { ... } // from try @ 02cb5a58 with catch @ 02cb5944
                       catch() { ... } // from try @ 02cb5a98 with catch @ 02cb5944 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060759d8,0,
                       *(undefined8 *)PTR_DAT_06073050);
    uVar5 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
    if ((uVar5 & 1) == 0) {
      plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081780);
      _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                (lVar7,*(undefined8 *)PTR_DAT_06081778);
      if (plVar6 == (long *)0x0) goto LAB_02cb5b84;
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      if ((int)plVar6[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar6[4] = lVar7;
                    /* try { // try from 02cb59e4 to 02db59eb has its CatchHandler @ 02cb5a3c */
      thunk_FUN_028d9024(plVar6 + 4,lVar7);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02cb5a04 to 02db5a0b has its CatchHandler @ 02cb5a38 */
                    /* try { // try from 02cb5a0c to 02db5a2b has its CatchHandler @ 02cb5944 */
      lVar7 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                        (uVar4,plVar6,*(undefined8 *)PTR_DAT_06081770);
                    /* try { // try from 02cb5a2c to 02db5a2f has its CatchHandler @ 02cb5a34 */
                    /* try { // try from 02cb5a30 to 02db5a53 has its CatchHandler @ 02cb5944 */
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb5a2c with catch @ 02cb5a34
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb5a04 with catch @ 02cb5a38
                        */
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb59e4 with catch @ 02cb5a3c
                        */
      uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
      puVar1 = PTR_DAT_06072490;
      if ((uVar5 & 1) != 0) {
                    /* try { // try from 02cb5a54 to 02db5a57 has its CatchHandler @ 02cb5a80 */
                    /* try { // try from 02cb5a58 to 02db5a8f has its CatchHandler @ 02cb5944 */
        if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646f077 == '\0') {
          FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02cb5a54 with catch @ 02cb5a80 */
          cRam000000000646f077 = '\x01';
        }
        lVar8 = *(long *)puVar1;
        if (*(int *)(lVar8 + 0xe0) == 0) {
                    /* try { // try from 02cb5a90 to 02db5a97 has its CatchHandler @ 02cb5aac */
          FUN_028c272c();
          lVar8 = *(long *)puVar1;
        }
                    /* try { // try from 02cb5a98 to 02db5aa3 has its CatchHandler @ 02cb5944 */
        plVar6 = (long *)(*(long *)(lVar8 + 0xb8) + 0x10);
        *plVar6 = lVar7;
                    /* try { // try from 02cb5aa4 to 02db5aab has its CatchHandler @ 02cb5aac */
        thunk_FUN_028d9024(plVar6,lVar7);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cb5a90 with catch @ 02cb5aac
                       catch(type#2 @ 00000000) { ... } // from try @ 02cb5aa4 with catch @ 02cb5aac
                        */
                    /* try { // try from 02cb5ab0 to 02db5b4f has its CatchHandler @ 02cb5ab0
                       catch() { ... } // from try @ 02cb5ab0 with catch @ 02cb5ab0
                       catch() { ... } // from try @ 02cb5b78 with catch @ 02cb5ab0
                       catch() { ... } // from try @ 02cb5b9c with catch @ 02cb5ab0
                       catch() { ... } // from try @ 02cb5bc4 with catch @ 02cb5ab0
                       catch() { ... } // from try @ 02cb5c04 with catch @ 02cb5ab0 */
        uVar5 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)PTR_DAT_06075ad0,0);
        if (((uVar5 & 1) == 0) &&
           (uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(1,0),
           puVar2 = PTR_DAT_06072770, (uVar5 & 1) != 0)) {
          if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
            FUN_028c272c();
          }
          auVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0,0);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                            (auVar9._0_8_,auVar9._8_8_,0);
          if (iVar3 < 1) {
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
                    /* try { // try from 02cb5b50 to 02db5b57 has its CatchHandler @ 02cb5ba8 */
            auVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0,0);
            if (lVar7 != 0) {
              _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec
                        (auVar9._0_8_,auVar9._8_8_,1,*(undefined4 *)(lVar7 + 0x1c),0x191,0,0,0,
                         unaff_x30);
              _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                        ();
              Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xfffffffffffffff8,0);
              return;
                    /* try { // try from 02cb5b70 to 02db5b77 has its CatchHandler @ 02cb5ba4 */
                    /* try { // try from 02cb5b78 to 02db5b97 has its CatchHandler @ 02cb5ab0 */
            }
            goto LAB_02cb5b84;
          }
        }
      }
    }
    return;
  }
LAB_02cb5b84:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

