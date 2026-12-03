/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$Initialize
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__Initialize (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$Initialize
   void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__Initialize
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this,
   _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__Initialize_2cea8d4
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06071988;
  puVar1 = PTR_DAT_06071980;
                    /* try { // try from 02dea8fc to 02eea90f has its CatchHandler @ 02deab20 */
  if ((bRam000000000646fa0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_06071980);
                    /* try { // try from 02dea924 to 02eea92f has its CatchHandler @ 02deabc4 */
    FUN_028c25b8(PTR_DAT_06071988);
    FUN_028c25b8(PTR_DAT_06070a90);
                    /* try { // try from 02dea940 to 02eea9c7 has its CatchHandler @ 02deabcc */
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060891c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646fa0a = 1;
  }
  uStack_34 = 0;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x148) = uVar5;
  thunk_FUN_028d9024(param_1 + 0x148,uVar5);
  if (*(char *)(param_1 + 0x128) == '\0') {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02deac7c;
    UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x28),0);
                    /* try { // try from 02dea9c8 to 02eeaa7f has its CatchHandler @ 02dea518 */
    uStack_50 = 0;
    uStack_48 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)PTR_DAT_06070a98);
    *(undefined8 *)(param_1 + 0x130) = uStack_48;
    *(undefined8 *)(param_1 + 0x128) = uStack_50;
  }
  puVar2 = PTR_DAT_06070f10;
  _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize_2b6d48c(param_1,param_2,0);
  puVar1 = PTR_DAT_0606d8f8;
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
  if ((((lVar8 == 0) || (lVar8 = *(long *)(lVar8 + 0x40), lVar8 == 0)) ||
      (lVar8 = *(long *)(lVar8 + 0x40), lVar8 == 0)) ||
     (lVar8 = *(long *)(lVar8 + 0x28), lVar8 == 0)) {
LAB_02deac7c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *(long *)(lVar8 + 0x30);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
  if ((uVar6 & 1) != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 02deaa80 to 02eeaa87 has its CatchHandler @ 02deab10 */
      if ((*(long *)(param_1 + 0x68) == 0) ||
         (UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x68),0), lVar8 == 0))
      goto LAB_02deac7c;
                    /* try { // try from 02deaa98 to 02eeaaa3 has its CatchHandler @ 02deab0c */
      uVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld_2926004
                        (lVar8,&uStack_34,0);
      if ((uVar6 & 1) != 0) {
                    /* try { // try from 02deaaa8 to 02eeaaab has its CatchHandler @ 02deabc0 */
                    /* try { // try from 02deaaac to 02eeaaaf has its CatchHandler @ 02deabbc */
                    /* try { // try from 02deaab0 to 02eeaab3 has its CatchHandler @ 02deabb8 */
                    /* try { // try from 02deaab4 to 02eeaab7 has its CatchHandler @ 02deabac */
        *(undefined4 *)(param_1 + 0x88) = uStack_34;
                    /* try { // try from 02deaab8 to 02eeaabb has its CatchHandler @ 02deaba4 */
        _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell_2925c34
                  (lVar8,uStack_34,param_1,0);
      }
    }
  }
                    /* try { // try from 02deaabc to 02eeaabf has its CatchHandler @ 02deaba0 */
                    /* try { // try from 02deaac0 to 02eeaac3 has its CatchHandler @ 02deabd0 */
  _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialLineScales_2ceac80
            (param_1);
                    /* try { // try from 02deaac4 to 02eeaac7 has its CatchHandler @ 02deab9c */
                    /* try { // try from 02deaac8 to 02eeaacb has its CatchHandler @ 02deab98 */
  _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialOutline_2cead0c
            (param_1);
                    /* try { // try from 02deaacc to 02eeaacf has its CatchHandler @ 02deab90 */
                    /* try { // try from 02deaad0 to 02eeaad3 has its CatchHandler @ 02deab8c */
  if (*(long *)(param_1 + 0x118) == 0) goto LAB_02deac7c;
                    /* try { // try from 02deaad4 to 02eeaad7 has its CatchHandler @ 02deabc8 */
                    /* try { // try from 02deaad8 to 02eeaadb has its CatchHandler @ 02deab84 */
                    /* try { // try from 02deaadc to 02eeaadf has its CatchHandler @ 02deab80 */
  UnityEngine_Renderer__set_enabled_5842d98(*(long *)(param_1 + 0x118),0,0);
                    /* try { // try from 02deaae0 to 02eeaae3 has its CatchHandler @ 02deab70 */
                    /* try { // try from 02deaae4 to 02eeaae7 has its CatchHandler @ 02deab6c */
                    /* try { // try from 02deaae8 to 02eeaaeb has its CatchHandler @ 02deab64 */
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02deaaec to 02eeaaef has its CatchHandler @ 02deab60 */
  if (lVar8 == 0) goto LAB_02deac7c;
                    /* try { // try from 02deaaf0 to 02eeaaf3 has its CatchHandler @ 02deab5c */
                    /* try { // try from 02deaaf4 to 02eeaaf7 has its CatchHandler @ 02deab54 */
  uVar3 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60(lVar8,0);
                    /* try { // try from 02deaaf8 to 02eeaafb has its CatchHandler @ 02deab44 */
                    /* try { // try from 02deaafc to 02eeaaff has its CatchHandler @ 02deab40 */
  if (*(long *)(param_1 + 0x120) == 0) goto LAB_02deac7c;
                    /* try { // try from 02deab00 to 02eeab03 has its CatchHandler @ 02deab38 */
                    /* try { // try from 02deab04 to 02eeab07 has its CatchHandler @ 02deab34 */
                    /* try { // try from 02deab08 to 02eeab0b has its CatchHandler @ 02deab1c */
                    /* catch() { ... } // from try @ 02deaa98 with catch @ 02deab0c
                       try { // try from 02deab0c to 02eeabe7 has its CatchHandler @ 02dea518 */
                    /* catch() { ... } // from try @ 02deaa80 with catch @ 02deab10 */
  UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x120),(uVar3 ^ 1) & 1,0);
                    /* catch() { ... } // from try @ 02dea808 with catch @ 02deab14 */
                    /* catch() { ... } // from try @ 02dea744 with catch @ 02deab18 */
                    /* catch() { ... } // from try @ 02deab08 with catch @ 02deab1c */
                    /* catch() { ... } // from try @ 02dea8fc with catch @ 02deab20 */
                    /* catch() { ... } // from try @ 02dea810 with catch @ 02deab24 */
  if ((*(long *)(param_1 + 0x70) == 0) ||
     (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0),
     puVar2 = PTR_DAT_060891c8, puVar1 = PTR_DAT_06071578, lVar8 == 0)) goto LAB_02deac7c;
                    /* catch() { ... } // from try @ 02dea7dc with catch @ 02deab28 */
                    /* catch() { ... } // from try @ 02dea7cc with catch @ 02deab2c */
                    /* catch() { ... } // from try @ 02dea7c4 with catch @ 02deab30 */
                    /* catch() { ... } // from try @ 02deab04 with catch @ 02deab34 */
                    /* catch() { ... } // from try @ 02deab00 with catch @ 02deab38 */
                    /* catch() { ... } // from try @ 02dea798 with catch @ 02deab3c */
                    /* catch() { ... } // from try @ 02deaafc with catch @ 02deab40 */
  UnityEngine_GameObject__SetActive_5868b78(lVar8,(uVar3 ^ 1) & 1,0);
                    /* catch() { ... } // from try @ 02deaaf8 with catch @ 02deab44 */
                    /* catch() { ... } // from try @ 02dea774 with catch @ 02deab48 */
                    /* catch() { ... } // from try @ 02dea76c with catch @ 02deab4c */
                    /* catch() { ... } // from try @ 02dea754 with catch @ 02deab50 */
  uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88(param_1,0,0);
                    /* catch() { ... } // from try @ 02deaaf4 with catch @ 02deab54 */
                    /* catch() { ... } // from try @ 02dea714 with catch @ 02deab58 */
                    /* catch() { ... } // from try @ 02deaaf0 with catch @ 02deab5c */
  _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__RefreshParkedUnits_2ceae5c
            (param_1,uVar4);
                    /* catch() { ... } // from try @ 02deaaec with catch @ 02deab60 */
                    /* catch() { ... } // from try @ 02deaae8 with catch @ 02deab64 */
  plVar9 = (long *)(param_1 + 0x40);
  lVar8 = *plVar9;
                    /* catch() { ... } // from try @ 02dea6ec with catch @ 02deab68 */
                    /* catch() { ... } // from try @ 02deaae4 with catch @ 02deab6c */
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02deaae0 with catch @ 02deab70 */
                    /* catch() { ... } // from try @ 02dea6d0 with catch @ 02deab74 */
                    /* catch() { ... } // from try @ 02dea6b8 with catch @ 02deab78 */
                    /* catch() { ... } // from try @ 02dea6ac with catch @ 02deab7c */
                    /* catch() { ... } // from try @ 02deaadc with catch @ 02deab80 */
  System_Action_int____ctor_368824c(uVar5,param_1,*(undefined8 *)puVar2,0);
                    /* catch() { ... } // from try @ 02deaad8 with catch @ 02deab84 */
                    /* catch() { ... } // from try @ 02dea688 with catch @ 02deab88 */
                    /* catch() { ... } // from try @ 02deaad0 with catch @ 02deab8c */
                    /* catch() { ... } // from try @ 02deaacc with catch @ 02deab90 */
  lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar5,0);
                    /* catch() { ... } // from try @ 02dea630 with catch @ 02deab94 */
  if (lVar8 == 0) {
                    /* catch() { ... } // from try @ 02dea940 with catch @ 02deabcc */
    lVar7 = 0;
                    /* catch() { ... } // from try @ 02dea600 with catch @ 02deabd0
                       catch() { ... } // from try @ 02deaac0 with catch @ 02deabd0 */
    *plVar9 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 02deaac8 with catch @ 02deab98 */
    uVar5 = *(undefined8 *)puVar1;
                    /* catch() { ... } // from try @ 02deaac4 with catch @ 02deab9c */
                    /* catch() { ... } // from try @ 02deaabc with catch @ 02deaba0 */
                    /* catch() { ... } // from try @ 02deaab8 with catch @ 02deaba4 */
    lVar7 = thunk_FUN_0287a254(lVar8,uVar5);
                    /* catch() { ... } // from try @ 02dea5d8 with catch @ 02deaba8 */
    if (lVar7 == 0) goto LAB_02deac40;
                    /* catch() { ... } // from try @ 02deaab4 with catch @ 02deabac */
    *plVar9 = lVar7;
                    /* catch() { ... } // from try @ 02dea5c0 with catch @ 02deabb0 */
    uVar5 = *(undefined8 *)puVar1;
                    /* catch() { ... } // from try @ 02dea5b8 with catch @ 02deabb4 */
                    /* catch() { ... } // from try @ 02deaab0 with catch @ 02deabb8 */
                    /* catch() { ... } // from try @ 02deaaac with catch @ 02deabbc */
    lVar7 = thunk_FUN_0287a254(lVar8,uVar5);
                    /* catch() { ... } // from try @ 02deaaa8 with catch @ 02deabc0 */
                    /* catch() { ... } // from try @ 02dea830 with catch @ 02deabc4
                       catch() { ... } // from try @ 02dea924 with catch @ 02deabc4 */
    if (lVar7 == 0) goto LAB_02deac40;
  }
  thunk_FUN_028d9024(plVar9,lVar7);
  uVar10 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02deabe8 to 02eeabff has its CatchHandler @ 02deacdc */
  System_Action_int____ctor_368824c(uVar5,param_1,*(undefined8 *)puVar2,0);
                    /* try { // try from 02deac00 to 02eeaccb has its CatchHandler @ 02dea518 */
  lVar8 = System_Delegate__Combine_4ef94a4(uVar10,uVar5,0);
  if (lVar8 == 0) {
    lVar7 = 0;
    *plVar9 = 0;
LAB_02deac54:
    thunk_FUN_028d9024(plVar9,lVar7);
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__UpdateTunnelCompletionStatus_2ceaf24
              (param_1);
    return;
  }
  uVar5 = *(undefined8 *)puVar1;
  lVar7 = thunk_FUN_0287a254(lVar8,uVar5);
  if (lVar7 != 0) {
    *plVar9 = lVar7;
    uVar5 = *(undefined8 *)puVar1;
    lVar7 = thunk_FUN_0287a254(lVar8,uVar5);
    if (lVar7 != 0) goto LAB_02deac54;
  }
LAB_02deac40:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar8,uVar5);
}

