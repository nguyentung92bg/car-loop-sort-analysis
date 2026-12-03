/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsEmpty
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsEmpty (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0596c3b4) */
/* WARNING: Removing unreachable block (ram,0x0596c3b8) */
/* WARNING: Removing unreachable block (ram,0x0596c3e4) */
/* WARNING: Removing unreachable block (ram,0x0596c3f8) */
/* WARNING: Removing unreachable block (ram,0x0596c3fc) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsEmpty
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsEmpty
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsEmpty_2b6c35c(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  if ((bRam000000000646ecf7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecf7 = 1;
  }
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(param_1 + 0x30),0,*(undefined8 *)PTR_DAT_060721a8), lVar3 != 0))
  {
    lVar3 = *(long *)(lVar3 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480897 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
      bRam0000000006480897 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if ((bRam0000000006480824 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8);
      bRam0000000006480824 = 1;
    }
    if (lVar3 == 0) {
      uVar2 = 1;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__IsNativeObjectAlive_586c47c(lVar3);
      uVar2 = uVar2 ^ 1;
    }
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

