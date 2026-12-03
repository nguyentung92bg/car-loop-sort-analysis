/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CheckEventState
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckEventState (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CheckEventState
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckEventState
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckEventState_2b06d64
               (long *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646e967 & 1) == 0) {
                    /* try { // try from 02c06d7c to 02d06d8b has its CatchHandler @ 02c06d8c */
    FUN_028c25b8(PTR_DAT_06074470);
                    /* catch() { ... } // from try @ 02c06c98 with catch @ 02c06d8c
                       catch() { ... } // from try @ 02c06d7c with catch @ 02c06d8c */
    bRam000000000646e967 = 1;
  }
                    /* try { // try from 02c06d90 to 02d06d93 has its CatchHandler @ 02c06d9c */
                    /* try { // try from 02c06d94 to 02d06d9f has its CatchHandler @ 02c06af0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c06d90 with catch @ 02c06d9c
                        */
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 == 2) {
    plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                               (param_1);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074470) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02c06e10;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06074470,2);
LAB_02c06e10:
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar5 & 1) != 0) {
      (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
    }
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 == 3) {
                    /* WARNING: Could not recover jumptable at 0x02c06e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
    return;
  }
  return;
}

