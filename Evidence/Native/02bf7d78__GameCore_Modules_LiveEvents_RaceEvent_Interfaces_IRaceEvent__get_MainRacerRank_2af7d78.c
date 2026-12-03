/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Interfaces.IRaceEvent$$get_MainRacerRank
int32_t _GameCore_Modules_LiveEvents_RaceEvent_Interfaces_IRaceEvent__get_MainRacerRank (_GameCore_Modules_LiveEvents_RaceEvent_Interfaces_IRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Interfaces.IRaceEvent$$get_MainRacerRank
   int32_t _GameCore_Modules_LiveEvents_RaceEvent_Interfaces_IRaceEvent__get_MainRacerRank
   (_GameCore_Modules_LiveEvents_RaceEvent_Interfaces_IRaceEvent_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_LiveEvents_RaceEvent_Interfaces_IRaceEvent__get_MainRacerRank_2af7d78
              (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  
  puVar1 = PTR_DAT_0607d9d8;
  if ((bRam000000000646e913 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9d8);
    bRam000000000646e913 = 1;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
        goto LAB_02bf7dfc;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02bf7dfc:
  lVar6 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar6 == 0) {
    return -1;
  }
  if ((bRam000000000646f9e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940,0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9e3 = 1;
  }
  uVar3 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar7 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar7 & 1) == 0) {
    uVar3 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if ((**(long **)(lVar4 + 0xb8) == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60
                          (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4(lVar4,0);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar4 + 0x20);
    }
  }
  if ((bRam000000000646f9e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080278);
    FUN_028c25b8(PTR_DAT_06080280);
    bRam000000000646f9e4 = 1;
  }
  if ((*(long *)(lVar6 + 0x28) == 0) ||
     (uVar7 = System_String__IsNullOrEmpty_4d38190(uVar3,0), puVar1 = PTR_DAT_06080280,
     (uVar7 & 1) != 0)) {
LAB_02de5318:
    iVar9 = -1;
  }
  else {
    iVar9 = 0;
    do {
      lVar4 = *(long *)(lVar6 + 0x28);
      if (lVar4 == 0) {
LAB_02de538c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(int *)(lVar4 + 0x18) <= iVar9) goto LAB_02de5318;
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar9,*(undefined8 *)puVar1);
      uVar5 = 0;
      if (lVar4 != 0) {
        if (lVar4 == 0) goto LAB_02de538c;
        uVar5 = *(undefined8 *)(lVar4 + 0x20);
      }
      uVar7 = System_String__op_Equality_4d37bc0(uVar5,uVar3,0);
      iVar9 = iVar9 + 1;
    } while ((uVar7 & 1) == 0);
  }
  return iVar9;
}

