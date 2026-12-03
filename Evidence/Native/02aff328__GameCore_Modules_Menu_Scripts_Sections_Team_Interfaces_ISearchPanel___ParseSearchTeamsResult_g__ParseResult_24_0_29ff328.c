/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$<ParseSearchTeamsResult>g__ParseResult|24_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel___ParseSearchTeamsResult_g__ParseResult_24_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, bool success, System_String_o* message, _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel___c__DisplayClass24_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$<ParseSearchTeamsResult>g__ParseResult|24_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel___ParseSearchTeamsResult_g__ParseResult_24_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, bool success,
   System_String_o* message,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel___c__DisplayClass24_0_o* ,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel___ParseSearchTeamsResult_g__ParseResult_24_0_29ff328
               (long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06078a00;
                    /* try { // try from 02aff358 to 02bff3bb has its CatchHandler @ 02aff358
                       catch() { ... } // from try @ 02aff358 with catch @ 02aff358
                       catch() { ... } // from try @ 02aff560 with catch @ 02aff358
                       catch() { ... } // from try @ 02aff5c4 with catch @ 02aff358
                       catch() { ... } // from try @ 02aff60c with catch @ 02aff358
                       catch() { ... } // from try @ 02aff65c with catch @ 02aff358 */
  if ((bRam000000000646e119 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a00);
    FUN_028c25b8(PTR_DAT_06072530);
    bRam000000000646e119 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    /* try { // try from 02aff3c0 to 02bff3c7 has its CatchHandler @ 02aff5d0 */
                    /* try { // try from 02aff3cc to 02bff3d7 has its CatchHandler @ 02aff5cc */
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0x10) * 0x10 + 0x138);
        goto LAB_02aff3d0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x10);
                    /* try { // try from 02aff3bc to 02bff3bf has its CatchHandler @ 02aff5d8 */
LAB_02aff3d0:
  (*(code *)*puVar2)(param_1,(param_2 ^ 1) & 1,puVar2[1]);
  if ((param_2 & 1) == 0) {
    uVar5 = System_String__IsNullOrEmpty_4d38190(param_3,0);
    if (((uVar5 & 1) == 0) && (lVar4 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8), lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x02aff46c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))
                (*(undefined8 *)(lVar4 + 0x40),param_3,*(undefined8 *)(lVar4 + 0x28));
      return;
    }
    return;
  }
  lVar4 = *param_1;
                    /* try { // try from 02aff3ec to 02bff4b7 has its CatchHandler @ 02aff5d4 */
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0x11) * 0x10 + 0x138);
        goto LAB_02aff494;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x11);
LAB_02aff494:
  (*(code *)*puVar2)(param_1,1,puVar2[1]);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 7) * 0x10 + 0x138);
        goto LAB_02aff4f4;
      }
                    /* try { // try from 02aff4c8 to 02bff54f has its CatchHandler @ 02aff5d8 */
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,7);
LAB_02aff4f4:
  plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02aff52c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 600))
              (0,plVar3,*(undefined8 *)(param_4 + 8),0,*(undefined8 *)(*plVar3 + 0x260));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

