/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$HasState<object>
bool _Project_Scripts_Gameplay_Items_GameUnit__HasState_object_ (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo_3156CA8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$HasState<object>
   bool _Project_Scripts_Gameplay_Items_GameUnit__HasState_object_
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo_3156CA8* method); */

bool _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060714f0);
    FUN_028c25b8(PTR_DAT_060714f8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  if (*(long *)(param_1 + 0x30) == 0) {
    return false;
  }
  lVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1,0);
  lVar4 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c(lVar4);
  }
  lVar4 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50();
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar4 == 0) {
    lVar4 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    uVar5 = **(undefined8 **)(lVar4 + 0xb8);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060714f8);
    System_Predicate_object____ctor_3873ed0
              (lVar4,uVar5,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10),0);
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50();
    }
    *(long *)(*(long *)(lVar3 + 0xb8) + 8) = lVar4;
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50();
    }
    thunk_FUN_028d9024(*(long *)(lVar3 + 0xb8) + 8,lVar4);
  }
  if (lVar2 != 0) {
    iVar1 = System_Collections_Generic_List_object___FindIndex_35b4064
                      (lVar2,0,*(undefined4 *)(lVar2 + 0x18),lVar4,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060714f0
                                                                          + 0x20) + 0xc0) + 0x100) +
                                            0x20) + 0xc0) + 0x118));
    return iVar1 != -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

