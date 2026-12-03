/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolderStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_3245C24* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolderStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_3245C24* method); */

void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__Initialize_object__3245c24
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_060716d0);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) goto LAB_03345d50;
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_3 == (long *)0x0) {
LAB_03345cb0:
    param_3 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060716d0 + 0x130);
    if (*(byte *)(*param_3 + 0x130) < bVar1) goto LAB_03345cb0;
    if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060716d0) {
      param_3 = (long *)0x0;
    }
  }
  _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__RegisterToUnlocker_28ceef4
            (param_3,0);
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b38))
    {
      if ((param_2 != (long *)0x0) &&
         ((param_2[0xe] != 0 &&
          (lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_2[0xe],0), lVar2 != 0)))) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar2,0);
        return;
      }
LAB_03345d50:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

