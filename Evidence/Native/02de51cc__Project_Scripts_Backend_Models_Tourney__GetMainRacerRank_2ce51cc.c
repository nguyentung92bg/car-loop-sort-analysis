/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$GetMainRacerRank
int32_t _Project_Scripts_Backend_Models_Tourney__GetMainRacerRank (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$GetMainRacerRank
   int32_t _Project_Scripts_Backend_Models_Tourney__GetMainRacerRank
   (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method); */

int _Project_Scripts_Backend_Models_Tourney__GetMainRacerRank_2ce51cc(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  
                    /* try { // try from 02de51cc to 02ee51d7 has its CatchHandler @ 02de5458 */
  if ((bRam000000000646f9e3 & 1) == 0) {
                    /* try { // try from 02de51ec to 02ee52b7 has its CatchHandler @ 02de5474 */
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9e3 = 1;
  }
  uVar2 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar3 = System_String__IsNullOrEmpty_4d38190(uVar2,0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar3 & 1) == 0) {
    uVar2 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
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
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(lVar4 + 0x20);
    }
  }
  if ((bRam000000000646f9e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080278);
    FUN_028c25b8(PTR_DAT_06080280);
    bRam000000000646f9e4 = 1;
  }
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (uVar3 = System_String__IsNullOrEmpty_4d38190(uVar2,0), puVar1 = PTR_DAT_06080280,
     (uVar3 & 1) != 0)) {
LAB_02de5318:
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
    do {
      lVar4 = *(long *)(param_1 + 0x28);
      if (lVar4 == 0) {
LAB_02de538c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(int *)(lVar4 + 0x18) <= iVar6) goto LAB_02de5318;
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar6,*(undefined8 *)puVar1);
      uVar5 = 0;
      if (lVar4 != 0) {
        if (lVar4 == 0) goto LAB_02de538c;
        uVar5 = *(undefined8 *)(lVar4 + 0x20);
      }
      uVar3 = System_String__op_Equality_4d37bc0(uVar5,uVar2,0);
      iVar6 = iVar6 + 1;
    } while ((uVar3 & 1) == 0);
  }
  return iVar6;
}

