/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$GetTourney
_Project_Scripts_Backend_Models_Tourney_o* _Project_Scripts_Backend_Services_TournamentService__GetTourney (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$GetTourney
   _Project_Scripts_Backend_Models_Tourney_o*
   _Project_Scripts_Backend_Services_TournamentService__GetTourney
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t id, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Backend_Services_TournamentService__GetTourney_2cdaf24
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06088e08;
  if ((bRam000000000646f9a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088e08);
    bRam000000000646f9a9 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x18);
  lVar6 = *(long *)puVar1;
  lVar7 = *(long *)(lVar6 + 0x38);
  if (lVar7 == 0) {
    FUN_028afdac(lVar6);
    lVar7 = *(long *)(lVar6 + 0x38);
  }
  lVar6 = *(long *)(lVar7 + 0x18);
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028afdac(lVar6);
  }
  uStack_28 = 0;
  if (plVar2 == (long *)0x0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar4 = thunk_FUN_0287a350();
    uVar5 = thunk_FUN_0284d920(PTR_DAT_06096230);
    System_ArgumentNullException___ctor_4e2348c(uVar4,uVar5,0);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,lVar6);
  }
  lVar6 = **(long **)(lVar6 + 0x38);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
  }
  lVar7 = *plVar2;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_032000e4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,lVar6,1);
LAB_032000e4:
  uVar8 = (*(code *)*puVar3)(plVar2,param_2,&uStack_28,puVar3[1]);
  if ((uVar8 & 1) == 0) {
    uStack_28 = 0;
  }
  return uStack_28;
}

