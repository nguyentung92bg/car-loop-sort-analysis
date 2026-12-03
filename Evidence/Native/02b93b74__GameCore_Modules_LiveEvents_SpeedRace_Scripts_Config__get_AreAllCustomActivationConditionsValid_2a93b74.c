/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$get_AreAllCustomActivationConditionsValid
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__get_AreAllCustomActivationConditionsValid (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$get_AreAllCustomActivationConditionsValid
   bool 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__get_AreAllCustomActivationConditionsValid
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__get_AreAllCustomActivationConditionsValid_2a93b74
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e5bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02b93bd0 to 02c93bd7 has its CatchHandler @ 02b93dd4 */
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0607c000);
    bRam000000000646e5bf = 1;
  }
  uVar9 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02b93c10 to 02c93c1b has its CatchHandler @ 02b93dc4 */
  auVar11 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  uVar9 = auVar11._8_8_;
  if ((auVar11._0_8_ & 1) == 0) {
                    /* try { // try from 02b93cb0 to 02c93cb7 has its CatchHandler @ 02b93dc0 */
    return false;
  }
  lVar5 = 0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    /* try { // try from 02b93c30 to 02c93c37 has its CatchHandler @ 02b93cf0 */
    uVar4 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if ((uVar4 & 1) == 0) {
      return false;
    }
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    lVar5 = 0;
                    /* try { // try from 02b93c5c to 02c93c5f has its CatchHandler @ 02b93ce4 */
                    /* try { // try from 02b93c60 to 02c93c6f has its CatchHandler @ 02b93cec */
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
       (lVar5 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                           *(undefined8 *)PTR_DAT_060755f8), puVar1 = PTR_DAT_0607c008, lVar5 == 0))
    {
      uVar9 = 0;
    }
    else {
      if ((bRam000000000646e5c7 & 1) == 0) {
                    /* try { // try from 02b93c88 to 02c93c8f has its CatchHandler @ 02b93ce0 */
        lVar5 = FUN_028c25b8(PTR_DAT_0607c008);
        bRam000000000646e5c7 = 1;
      }
      uVar9 = *(undefined8 *)puVar1;
    }
    puVar1 = PTR_DAT_0607c000;
    if (lVar10 != 0) {
                    /* try { // try from 02b93ccc to 02c93ccf has its CatchHandler @ 02b93ce8 */
                    /* try { // try from 02b93cd4 to 02c93cd7 has its CatchHandler @ 02b93cdc */
                    /* try { // try from 02b93cd8 to 02c93d0f has its CatchHandler @ 02b93a6c */
      lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (lVar10,uVar9,*(undefined8 *)PTR_DAT_0607c000,
                         *(undefined8 *)PTR_DAT_06073050);
                    /* catch() { ... } // from try @ 02b93cd4 with catch @ 02b93cdc */
                    /* catch() { ... } // from try @ 02b93c88 with catch @ 02b93ce0 */
                    /* catch() { ... } // from try @ 02b93c5c with catch @ 02b93ce4 */
      uVar4 = System_String__IsNullOrEmpty_4d38190(lVar6,0);
                    /* catch() { ... } // from try @ 02b93ccc with catch @ 02b93ce8 */
                    /* catch() { ... } // from try @ 02b93c60 with catch @ 02b93cec */
                    /* catch() { ... } // from try @ 02b93c30 with catch @ 02b93cf0 */
      lVar5 = *(long *)(param_1 + 0x48);
      lVar10 = *(long *)puVar1;
      if ((uVar4 & 1) == 0) {
        lVar10 = lVar6;
      }
      if (lVar10 == lVar5) {
        return true;
      }
      if (lVar10 == 0) {
        return false;
      }
      if (lVar5 != 0) {
        if (*(int *)(lVar10 + 0x10) != *(int *)(lVar5 + 0x10)) {
          return false;
        }
        lVar6 = lVar10 + 0x14;
        lVar5 = lVar5 + 0x14;
        lVar10 = (long)*(int *)(lVar10 + 0x10) << 1;
        if (lVar6 != lVar5) {
          lVar7 = System_IntPtr__op_Explicit_4eff630(0,0,lVar10,0);
          uVar9 = System_IntPtr__op_Explicit_4eff63c(lVar10,0);
          uVar4 = System_IntPtr__op_Explicit_4eff648(uVar9,0);
          if (7 < uVar4) {
            lVar10 = System_IntPtr__op_Subtraction_4eff65c(uVar9,8,0);
            while( true ) {
              uVar4 = System_IntPtr__op_Explicit_4eff648(lVar10,0);
              uVar8 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
              if (uVar4 <= uVar8) {
                return *(long *)(lVar6 + lVar10) == *(long *)(lVar5 + lVar10);
              }
              uVar4 = System_UIntPtr__op_Inequality_4f0d9b4
                                (*(undefined8 *)(lVar6 + lVar7),*(undefined8 *)(lVar5 + lVar7),0);
              if ((uVar4 & 1) != 0) break;
              lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,8,0);
            }
            return false;
          }
          uVar4 = System_IntPtr__op_Explicit_4eff648(uVar9,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
          if (uVar8 < uVar4) {
            do {
              bVar3 = *(char *)(lVar6 + lVar7) == *(char *)(lVar5 + lVar7);
              if (!bVar3) {
                return bVar3;
              }
              lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,1,0);
              uVar4 = System_IntPtr__op_Explicit_4eff648(uVar9,0);
              uVar8 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
            } while (uVar8 < uVar4);
            return bVar3;
          }
        }
        return true;
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(lVar5,uVar9);
}

