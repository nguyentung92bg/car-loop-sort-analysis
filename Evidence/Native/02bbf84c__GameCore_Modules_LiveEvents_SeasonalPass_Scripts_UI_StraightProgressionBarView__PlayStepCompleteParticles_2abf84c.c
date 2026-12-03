/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$PlayStepCompleteParticles
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__PlayStepCompleteParticles (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$PlayStepCompleteParticles
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__PlayStepCompleteParticles
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__PlayStepCompleteParticles_2abf84c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646e749 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cad8);
    FUN_028c25b8(PTR_DAT_0607cae0);
    FUN_028c25b8(PTR_DAT_0607cae8);
    FUN_028c25b8(PTR_DAT_0607caf0);
    bRam000000000646e749 = 1;
  }
  puVar2 = PTR_DAT_0607cae0;
  puVar1 = PTR_DAT_0607cad8;
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0607caf0);
    while( true ) {
      uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar2);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar1);
        return;
      }
      if (lStack_28 == 0) break;
      UnityEngine_UI_Extensions_UIParticleSystem__StartParticleEmission_2c7e8a4(lStack_28,1,0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

