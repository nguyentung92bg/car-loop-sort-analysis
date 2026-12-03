/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToApplyRemoteControl
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToApplyRemoteControl (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToApplyRemoteControl
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToApplyRemoteControl
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToApplyRemoteControl_2ae8b90
               (long param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined4 auStack_98 [2];
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_58;
  
                    /* try { // try from 02be8ba8 to 02ce8bb3 has its CatchHandler @ 02be8e80 */
  if ((bRam000000000646e872 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d498);
    FUN_028c25b8(PTR_DAT_0607d4a0);
                    /* try { // try from 02be8bd4 to 02ce8be7 has its CatchHandler @ 02be8e94 */
    FUN_028c25b8(PTR_DAT_0607d4a8);
    FUN_028c25b8(PTR_DAT_0607d4b0);
    FUN_028c25b8(PTR_DAT_0607ca38);
                    /* try { // try from 02be8bfc to 02ce8c03 has its CatchHandler @ 02be8e7c */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0607d4b8);
    FUN_028c25b8(PTR_DAT_0607d508);
                    /* try { // try from 02be8c2c to 02ce8c83 has its CatchHandler @ 02be8ea4 */
    FUN_028c25b8(PTR_DAT_0607d510);
    FUN_028c25b8(PTR_DAT_0607d518);
    bRam000000000646e872 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  uStack_58 = 0;
  if (((*(char *)(param_1 + 0x72) == '\0') && (*(char *)(param_1 + 0x70) != '\0')) &&
     (*(char *)(param_1 + 0x71) != '\0')) {
    *(undefined1 *)(param_1 + 0x72) = 1;
                    /* try { // try from 02be8c98 to 02ce8c9f has its CatchHandler @ 02be8e6c */
    if (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) == 0) {
LAB_02be8e8c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02be8b3c with catch @ 02be8e8c */
      FUN_028c284c();
    }
                    /* try { // try from 02be8cb0 to 02ce8cbb has its CatchHandler @ 02be8e68 */
    if (*(int *)(**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) + 0x28) == 2) {
      if ((*(long *)(param_1 + 0x40) == 0) ||
         (lVar10 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Values_46f7854
                             (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d498),
         lVar10 == 0)) goto LAB_02be8e8c;
      System_Collections_Generic_Dictionary_ValueCollection_Int32Enum__object___GetEnumerator_3c58ce4
                (auStack_98,lVar10,*(undefined8 *)PTR_DAT_0607d4b8);
      puVar7 = PTR_DAT_0607d518;
      puVar6 = PTR_DAT_0607d510;
      puVar5 = PTR_DAT_0607d508;
      puVar4 = PTR_DAT_0607d4a8;
      puVar3 = PTR_DAT_0607ca38;
      puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02be8ce8 to 02ce8cf3 has its CatchHandler @ 02be8ea4 */
                    /* try { // try from 02be8d0c to 02ce8d0f has its CatchHandler @ 02be8e50 */
                    /* try { // try from 02be8d10 to 02ce8d17 has its CatchHandler @ 02be8e64 */
      uStack_78 = uStack_90;
      plStack_70 = plStack_88;
                    /* try { // try from 02be8d28 to 02ce8d2b has its CatchHandler @ 02be8e50 */
      bVar1 = false;
                    /* try { // try from 02be8d38 to 02ce8d5b has its CatchHandler @ 02be8e5c */
      while (uVar11 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___MoveNext_48a71ec
                                (&uStack_80,*(undefined8 *)puVar4), plVar8 = plStack_70,
            (uVar11 & 1) != 0) {
        if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02be8b88 with catch @ 02be8e84 */
          FUN_028c284c();
        }
        iVar9 = (**(code **)(*plStack_70 + 0x198))(plStack_70,*(undefined8 *)(*plStack_70 + 0x1a0));
        if (iVar9 != 0) {
          lVar10 = (**(code **)(*plVar8 + 0x388))(plVar8,*(undefined8 *)(*plVar8 + 0x390));
                    /* try { // try from 02be8d78 to 02ce8d7b has its CatchHandler @ 02be8e60 */
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02be8d80 to 02ce8d87 has its CatchHandler @ 02be8e4c */
            FUN_028c272c();
          }
          uVar11 = UnityEngine_Object__op_Implicit_586c418(lVar10,0);
                    /* try { // try from 02be8d90 to 02ce8d9b has its CatchHandler @ 02be8e48 */
          if ((uVar11 & 1) != 0) {
                    /* try { // try from 02be8d9c to 02ce8da3 has its CatchHandler @ 02be8e44 */
            uVar11 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilled_2ae8914
                               (param_1,lVar10);
            if ((uVar11 & 1) == 0) {
                    /* try { // try from 02be8dac to 02ce8db3 has its CatchHandler @ 02be8e40 */
              uVar11 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetHotSwapConfig_2ae8f4c
                                 (param_1,lVar10,&uStack_58);
              if ((uVar11 & 1) != 0) {
                    /* try { // try from 02be8dbc to 02ce8dc3 has its CatchHandler @ 02be8e78 */
                    /* try { // try from 02be8dc4 to 02ce8e1f has its CatchHandler @ 02be8a08 */
                uVar11 = (**(code **)(*plVar8 + 0x3b8))(plVar8,*(undefined8 *)(*plVar8 + 0x3c0));
                if ((uVar11 & 1) == 0) {
                  auStack_98[0] =
                       (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
                  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar3,auStack_98);
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02be8b60 with catch @ 02be8e88 */
                    FUN_028c284c(uVar12,uVar12);
                  }
                  uVar12 = System_String__Format_4d385c0
                                     (*(undefined8 *)puVar6,uVar12,*(undefined8 *)(lVar10 + 0x18),0)
                  ;
                  uVar12 = System_String__Concat_4d2ec84(uVar12,*(undefined8 *)puVar7,0);
                    /* try { // try from 02be8e20 to 02ce8e27 has its CatchHandler @ 02be8e98 */
                    /* try { // try from 02be8e28 to 02ce8e2b has its CatchHandler @ 02be8e90 */
                  _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d187f4
                            (*(undefined8 *)puVar5,uVar12,0,0);
                    /* try { // try from 02be8e2c to 02ce8e2f has its CatchHandler @ 02be8e98 */
                }
                else {
                    /* catch() { ... } // from try @ 02be8dac with catch @ 02be8e40
                       try { // try from 02be8e40 to 02ce8ebb has its CatchHandler @ 02be8a08 */
                    /* catch() { ... } // from try @ 02be8d9c with catch @ 02be8e44 */
                    /* catch() { ... } // from try @ 02be8d90 with catch @ 02be8e48
                       catch() { ... } // from try @ 02be8e3c with catch @ 02be8e48 */
                  bVar1 = true;
                    /* catch() { ... } // from try @ 02be8d80 with catch @ 02be8e4c */
                    /* catch() { ... } // from try @ 02be8d0c with catch @ 02be8e50
                       catch() { ... } // from try @ 02be8d28 with catch @ 02be8e50 */
                    /* catch() { ... } // from try @ 02be8b84 with catch @ 02be8e54 */
                    /* catch() { ... } // from try @ 02be8b5c with catch @ 02be8e58 */
                  (**(code **)(*plVar8 + 0x3c8))(plVar8,uStack_58,*(undefined8 *)(*plVar8 + 0x3d0));
                    /* catch() { ... } // from try @ 02be8d38 with catch @ 02be8e5c
                       catch() { ... } // from try @ 02be8e34 with catch @ 02be8e5c */
                }
              }
            }
            else {
                    /* try { // try from 02be8e30 to 02ce8e33 has its CatchHandler @ 02be8e78 */
              bVar1 = true;
                    /* try { // try from 02be8e34 to 02ce8e37 has its CatchHandler @ 02be8e5c */
                    /* try { // try from 02be8e38 to 02ce8e3b has its CatchHandler @ 02be8e60 */
              _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEvent_2ae8b0c(uVar11,plVar8)
              ;
                    /* try { // try from 02be8e3c to 02ce8e3f has its CatchHandler @ 02be8e48 */
            }
          }
        }
      }
                    /* catch() { ... } // from try @ 02be8d78 with catch @ 02be8e60
                       catch() { ... } // from try @ 02be8e38 with catch @ 02be8e60 */
                    /* catch() { ... } // from try @ 02be8d10 with catch @ 02be8e64 */
                    /* catch() { ... } // from try @ 02be8cb0 with catch @ 02be8e68 */
                    /* catch() { ... } // from try @ 02be8c98 with catch @ 02be8e6c */
      System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___Dispose_48a71e8
                (&uStack_80,*(undefined8 *)PTR_DAT_0607d4a0);
      if (bVar1) {
                    /* catch() { ... } // from try @ 02be8dbc with catch @ 02be8e78
                       catch() { ... } // from try @ 02be8e30 with catch @ 02be8e78 */
                    /* catch() { ... } // from try @ 02be8bfc with catch @ 02be8e7c */
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4(param_1);
                    /* catch() { ... } // from try @ 02be8ba8 with catch @ 02be8e80 */
      }
    }
  }
  return;
}

