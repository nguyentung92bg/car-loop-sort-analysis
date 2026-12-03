/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryGetHotSwapConfig
bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetHotSwapConfig (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* runningConfig, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o** newConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryGetHotSwapConfig
   bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetHotSwapConfig
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* runningConfig,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o** newConfig, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetHotSwapConfig_2ae8f4c
               (long param_1,long *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
                    /* try { // try from 02be8f54 to 02ce8f73 has its CatchHandler @ 02be8f7c */
                    /* catch() { ... } // from try @ 02be8ebc with catch @ 02be8f60 */
                    /* catch() { ... } // from try @ 02be8ef4 with catch @ 02be8f6c
                       catch() { ... } // from try @ 02be8f44 with catch @ 02be8f6c */
                    /* try { // try from 02be8f74 to 02ce8f7f has its CatchHandler @ 02be8a08 */
  if ((bRam000000000646e873 & 1) == 0) {
                    /* catch() { ... } // from try @ 02be8f54 with catch @ 02be8f7c */
    FUN_028c25b8(PTR_DAT_0607d300);
    FUN_028c25b8(PTR_DAT_0607d308);
    FUN_028c25b8(PTR_DAT_0607d310);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d328);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e873 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  *param_3 = 0;
  thunk_FUN_028d9024(param_3,0);
  if (param_2 != (long *)0x0) {
    uVar8 = System_String__IsNullOrEmpty_4d38190(param_2[3],0);
    if ((uVar8 & 1) == 0) {
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_02be9170;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_0607d328);
      puVar3 = PTR_DAT_0607d308;
      puVar2 = PTR_DAT_060711c8;
      puVar1 = PTR_DAT_0606d8f8;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      plStack_60 = plStack_78;
      while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_70,*(undefined8 *)puVar3), plVar4 = plStack_60,
            (uVar8 & 1) != 0) {
        if (plStack_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar5 = (**(code **)(*plStack_60 + 0x198))(plStack_60,*(undefined8 *)(*plStack_60 + 0x1a0));
        iVar6 = (**(code **)(*param_2 + 0x198))(param_2,*(undefined8 *)(*param_2 + 0x1a0));
        if ((iVar5 == iVar6) &&
           (uVar8 = System_String__op_Equality_4d37bc0(plVar4[3],param_2[3],0), (uVar8 & 1) != 0)) {
          lVar11 = plVar4[4];
          uVar10 = *param_3;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
          plVar9 = param_2;
          if (((uVar8 & 1) != 0) && (plVar9 = (long *)*param_3, plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((int)plVar9[4] < (int)lVar11) {
            lVar11 = plVar4[5];
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidVersion_2d081c8
                              (lVar11,0);
            if ((uVar8 & 1) != 0) {
              *param_3 = plVar4;
              thunk_FUN_028d9024(param_3,plVar4);
            }
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_0607d300);
      uVar10 = *param_3;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
    }
    else {
      uVar7 = 0;
    }
    return uVar7 & 1;
  }
LAB_02be9170:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

