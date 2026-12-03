/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Initialize_28d84fc
          (long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long alStack_50 [4];
  
  if ((bRam000000000646d635 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071b18);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d635 = 1;
  }
  puVar2 = PTR_DAT_06071730;
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071b18 + 0x130);
    if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071b18))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_2);
    }
    *(long *)(param_1 + 0x58) = param_2[6];
    thunk_FUN_028d9024();
    _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec(param_1,param_2,param_3);
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    uVar3 = _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__get_ColorType_28d83fc
                      (param_1);
    if (((lVar4 != 0) &&
        (lVar4 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                           (lVar4,uVar3,0), lVar4 != 0)) && (*(long *)(param_1 + 0x48) != 0)) {
      UnityEngine_Renderer__set_sharedMaterial_5843448
                (*(long *)(param_1 + 0x48),*(undefined8 *)(lVar4 + 0x28),0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if ((*(long *)(param_1 + 0x58) != 0) &&
         (uVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0),
         lVar4 != 0)) {
        UnityEngine_Transform__SetParent_58745ac(lVar4,uVar5,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        if (lVar4 != 0) {
          puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar6,puVar6[1],puVar6[2],lVar4,0);
          lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar4 != 0) {
            puVar6 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
            UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar6,puVar6[1],puVar6[2],lVar4,0)
            ;
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0);
              if (cRam000000000646d551 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d551 = '\x01';
              }
              if (lVar4 != 0) {
                lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
                UnityEngine_Transform__set_localScale_5874388
                          (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),
                           *(undefined4 *)(lVar7 + 0x14),lVar4,0);
                puVar2 = PTR_DAT_06071b40;
                if ((bRam000000000646d636 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06071b40);
                  bRam000000000646d636 = 1;
                }
                alStack_50[2] = 0;
                uStack_58 = 0;
                uStack_60 = 0;
                alStack_50[1] = 0;
                alStack_50[0] = 0;
                thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
                alStack_50[0] = param_1;
                thunk_FUN_028d9024(alStack_50,param_1);
                uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
                Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_PadlockHolderStateObject__SetupIdleVisualAsync_d__15__30e654c
                          ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar2);
                return 0;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

