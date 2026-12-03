/* IL2CPP: _GameCore.Scripts.SROptions.SROptionsPropertyChanged$$EndInvoke
void _GameCore_Scripts_SROptions_SROptionsPropertyChanged__EndInvoke (_GameCore_Scripts_SROptions_SROptionsPropertyChanged_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0283d3d8) */
/* WARNING: Removing unreachable block (ram,0x0283d3e8) */
/* WARNING: Removing unreachable block (ram,0x0283d3f8) */
/* WARNING: Removing unreachable block (ram,0x0283d408) */
/* WARNING: Removing unreachable block (ram,0x0283d424) */
/* WARNING: Removing unreachable block (ram,0x0283d414) */
/* WARNING: Removing unreachable block (ram,0x0283d444) */
/* WARNING: Removing unreachable block (ram,0x0283d44c) */
/* IL2CPP: _GameCore.Scripts.SROptions.SROptionsPropertyChanged$$EndInvoke
   void _GameCore_Scripts_SROptions_SROptionsPropertyChanged__EndInvoke
   (_GameCore_Scripts_SROptions_SROptionsPropertyChanged_o* __this, System_IAsyncResult_o* result,
   const MethodInfo* method); */

undefined8
_GameCore_Scripts_SROptions_SROptionsPropertyChanged__EndInvoke_2906b0c
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  byte bVar5;
  int iVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  long lStack_58;
  undefined1 auStack_48 [8];
  
  plVar4 = &lStack_58;
  uVar1 = FUN_02843dc8(param_2,auStack_48);
  if (lStack_58 != 0) {
    auVar12 = il2cpp_raise_exception(lStack_58);
    lVar3 = auVar12._8_8_;
    uVar1 = auVar12._0_8_;
    lVar10 = *(long *)(*(long *)(lVar3 + 0x10) + 0x10);
    bVar5 = *(byte *)(lVar10 + 0x52);
    if (bVar5 == 0) {
      lVar11 = 0;
    }
    else {
      uVar8 = (uint)bVar5;
      iVar6 = 0;
      if (bVar5 < 2) {
        uVar8 = 1;
      }
      uVar9 = (ulong)uVar8;
      plVar7 = *(long **)(lVar10 + 0x30);
      do {
        uVar9 = uVar9 - 1;
        iVar6 = (*(uint *)(*plVar7 + 8) >> 0x1d & 1) + iVar6;
        plVar7 = plVar7 + 1;
      } while (uVar9 != 0);
      lVar11 = (long)iVar6;
    }
    if (lRam0000000006485250 == 0) {
      lRam0000000006485250 = il2cpp_array_class_get(uRam0000000006484e08,1);
      DataMemoryBarrier(2,3);
    }
    uVar2 = il2cpp_array_new_specific(lRam0000000006485250,lVar11);
    FUN_028d0b5c(param_4,uVar2);
    *plVar4 = 0;
    if (*(int *)(*(long *)(lVar10 + 0x20) + 0x28) < 0) {
      uVar1 = il2cpp_object_unbox(uVar1);
    }
    if (*(char *)(lVar10 + 0x52) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(lVar3 + 0x18);
    }
    uVar1 = FUN_0283c1ec(lVar10,uVar1,uVar2,plVar4);
    bVar5 = *(byte *)(lVar10 + 0x52);
    if (bVar5 != 0) {
      uVar9 = 0;
      iVar6 = 0;
      do {
        if ((*(byte *)(*(long *)(*(long *)(lVar10 + 0x30) + uVar9 * 8) + 0xb) >> 5 & 1) != 0) {
          *(undefined8 *)(*param_4 + (long)iVar6 * 8 + 0x20) =
               *(undefined8 *)(*(long *)(lVar3 + 0x18) + uVar9 * 8 + 0x20);
          thunk_FUN_028d9024();
          bVar5 = *(byte *)(lVar10 + 0x52);
          iVar6 = iVar6 + 1;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < bVar5);
    }
    return uVar1;
  }
  return uVar1;
}

