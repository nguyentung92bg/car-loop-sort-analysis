/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_322B8E8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_322B8E8* method); */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__Initialize_object__322b8e8
               (long param_1,long *param_2,long *param_3,long param_4)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06071728);
    FUN_028c25b8(PTR_DAT_06071718);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
LAB_0332ba70:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_3 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071728 + 0x130);
    if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071728))
    {
      if (param_2 == (long *)0x0) {
        if (param_3 != (long *)0x0) {
          auVar6 = (**(code **)(*param_3 + 0x218))
                             (param_3,*(undefined8 *)(*param_3 + 0x220),param_3,0);
          plVar5 = (long *)_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__GetGameUnitStateObject_28d01b8
                                     (auVar6._0_8_,auVar6._8_8_,auVar6._0_8_);
          param_1 = 0;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 0x218))(plVar5,param_3,0,*(undefined8 *)(*plVar5 + 0x220));
                    /* WARNING: Could not recover jumptable at 0x029d01b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*param_3 + 0x1f8))(param_3,plVar5,*(undefined8 *)(*param_3 + 0x200));
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(param_1);
      }
      bVar2 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
      if (*(byte *)(*param_2 + 0x130) < bVar2) {
        plVar5 = (long *)0x0;
      }
      else {
        plVar5 = param_2;
        if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) !=
            *(long *)PTR_DAT_06079b58) {
          plVar5 = (long *)0x0;
        }
      }
      _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__SetStateObject_28d0148
                (param_1,plVar5,param_3,0);
      bVar2 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
      if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
         (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071718)
         ) {
        if ((param_3 != (long *)0x0) && (param_2 != (long *)0x0)) {
          param_2 = param_2 + 0xc;
          *param_2 = param_3[8];
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)param_2 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar4) {
                *puVar1 = *puVar1 | 1L << ((ulong)param_2 >> 0xc & 0x3f);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          return;
        }
        goto LAB_0332ba70;
      }
    }
  }
  return;
}

