/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$GetRacerRankBySocialID
int32_t _Project_Scripts_Backend_Models_Tourney__GetRacerRankBySocialID (_Project_Scripts_Backend_Models_Tourney_o* __this, System_String_o* socialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$GetRacerRankBySocialID
   int32_t _Project_Scripts_Backend_Models_Tourney__GetRacerRankBySocialID
   (_Project_Scripts_Backend_Models_Tourney_o* __this, System_String_o* socialID, const MethodInfo*
   method); */

int _Project_Scripts_Backend_Models_Tourney__GetRacerRankBySocialID_2ce52c0
              (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
                    /* try { // try from 02de52c8 to 02ee5367 has its CatchHandler @ 02de5478 */
  if ((bRam000000000646f9e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080278);
    FUN_028c25b8(PTR_DAT_06080280);
    bRam000000000646f9e4 = 1;
  }
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0), puVar1 = PTR_DAT_06080280,
     (uVar2 & 1) != 0)) {
LAB_02de5318:
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    do {
      lVar3 = *(long *)(param_1 + 0x28);
      if (lVar3 == 0) {
LAB_02de538c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(int *)(lVar3 + 0x18) <= iVar5) goto LAB_02de5318;
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar1);
      uVar4 = 0;
      if (lVar3 != 0) {
        if (lVar3 == 0) goto LAB_02de538c;
        uVar4 = *(undefined8 *)(lVar3 + 0x20);
      }
      uVar2 = System_String__op_Equality_4d37bc0(uVar4,param_2,0);
      iVar5 = iVar5 + 1;
    } while ((uVar2 & 1) == 0);
  }
  return iVar5;
}

