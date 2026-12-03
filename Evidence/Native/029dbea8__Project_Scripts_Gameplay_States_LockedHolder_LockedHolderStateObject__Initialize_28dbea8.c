/* IL2CPP: _Project.Scripts.Gameplay.States.LockedHolder.LockedHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LockedHolder.LockedHolderStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateObject__Initialize_28dbea8
          (undefined8 param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646d660 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071bd8);
    bRam000000000646d660 = 1;
  }
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec(param_1,param_2,param_3,0);
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071bd8 + 0x130);
    if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071bd8))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_2);
    }
    _Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateObject__SetDurability_28db2b4
              (param_1,(int)param_2[7]);
    lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if ((param_2[6] != 0) &&
       (uVar4 = UnityEngine_Component__get_transform_58657bc(param_2[6],0), lVar3 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar3,uVar4,0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      if (lVar3 != 0) {
        puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar5,puVar5[1],puVar5[2],lVar3,0);
        lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar3 != 0) {
          puVar5 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar5,puVar5[1],puVar5[2],lVar3,0);
          puVar2 = PTR_DAT_06071c00;
          if ((bRam000000000646d661 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06071c00);
            bRam000000000646d661 = 1;
          }
          uStack_40 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          uStack_48 = 0;
          uStack_50 = 0;
          thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
          uStack_50 = param_1;
          thunk_FUN_028d9024(&uStack_50,param_1);
          uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
          Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LockedHolderStateObject__SetupIdleVisualAsync_d__8__30e6434
                    ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar2);
          return 0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

