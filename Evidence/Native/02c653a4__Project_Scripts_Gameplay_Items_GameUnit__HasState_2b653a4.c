/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$HasState
bool _Project_Scripts_Gameplay_Items_GameUnit__HasState (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$HasState
   bool _Project_Scripts_Gameplay_Items_GameUnit__HasState
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, int32_t type, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_0607fc90;
  if ((bRam000000000646eca9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060714f0);
    FUN_028c25b8(PTR_DAT_060714f8);
                    /* try { // try from 02c653e8 to 02d653ef has its CatchHandler @ 02c655fc */
    FUN_028c25b8(PTR_DAT_0607fc98);
    FUN_028c25b8(PTR_DAT_0607fc90);
    bRam000000000646eca9 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    puVar2 = PTR_DAT_0607fc98;
    puVar1 = PTR_DAT_060714f8;
    if (*(long *)(param_1 + 0x30) == 0) {
                    /* try { // try from 02c65498 to 02d654ef has its CatchHandler @ 02c655f0 */
      return false;
    }
                    /* try { // try from 02c65430 to 02d65487 has its CatchHandler @ 02c655f4 */
    lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar6,lVar4,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar5,0,*(undefined4 *)(lVar5 + 0x18),uVar6,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060714f0 + 0x20) + 0xc0) + 0x100) + 0x20)
                                    + 0xc0) + 0x118));
      return iVar3 != -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

