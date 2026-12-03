/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$GetRacersScrollRect<object>
Il2CppObject* _GameCore_Modules_Race_Scripts_RacersArea__GetRacersScrollRect_object_ (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, const MethodInfo_31E6EC0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$GetRacersScrollRect<object>
   Il2CppObject* _GameCore_Modules_Race_Scripts_RacersArea__GetRacersScrollRect_object_
   (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, const MethodInfo_31E6EC0* method); */

long _GameCore_Modules_Race_Scripts_RacersArea__GetRacersScrollRect_object__31e6ec0
               (long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  plVar3 = *(long **)(param_2 + 0x38);
  if (plVar3 == (long *)0x0) {
    FUN_028afdac(param_2);
    plVar3 = *(long **)(param_2 + 0x38);
  }
  lVar2 = *plVar3;
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50(lVar2);
  }
  lVar2 = thunk_FUN_0287a254(uVar5,lVar2);
  lVar4 = **(long **)(param_2 + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (lVar2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = thunk_FUN_0287a254(lVar2,lVar4);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar2,lVar4);
    }
  }
  return lVar1;
}

