/* IL2CPP: _GameCore.Scripts.GameManager$$Resume
void _GameCore_Scripts_GameManager__Resume (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02dff704) */
/* WARNING: Removing unreachable block (ram,0x02dff70c) */
/* WARNING: Removing unreachable block (ram,0x02dff714) */
/* WARNING: Removing unreachable block (ram,0x02dff748) */
/* WARNING: Removing unreachable block (ram,0x02dff730) */
/* WARNING: Removing unreachable block (ram,0x02dff738) */
/* WARNING: Removing unreachable block (ram,0x02dff740) */
/* WARNING: Removing unreachable block (ram,0x02dff6fc) */
/* WARNING: Removing unreachable block (ram,0x02dff750) */
/* WARNING: Removing unreachable block (ram,0x02dff79c) */
/* WARNING: Removing unreachable block (ram,0x02dff758) */
/* WARNING: Removing unreachable block (ram,0x02dff760) */
/* WARNING: Removing unreachable block (ram,0x02dff768) */
/* WARNING: Removing unreachable block (ram,0x02dff71c) */
/* IL2CPP: _GameCore.Scripts.GameManager$$Resume
   void _GameCore_Scripts_GameManager__Resume (_GameCore_Scripts_GameManager_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_GameManager__Resume_2cff960(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  
  if ((bRam000000000646faaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646faaa = 1;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0x28;
  puVar2 = PTR_DAT_060717b8;
  if (iVar1 != 0x28) {
    lVar3 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
    if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dff7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x18))
                (*(undefined8 *)(lVar3 + 0x40),*(undefined4 *)(param_1 + 0x24),
                 *(undefined8 *)(lVar3 + 0x28));
      return;
    }
  }
  return;
}

