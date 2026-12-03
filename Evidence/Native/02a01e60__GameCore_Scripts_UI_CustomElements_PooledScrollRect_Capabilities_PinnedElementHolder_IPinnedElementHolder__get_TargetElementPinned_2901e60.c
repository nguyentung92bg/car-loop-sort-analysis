/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Capabilities.PinnedElementHolder.IPinnedElementHolder$$get_TargetElementPinned
bool _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_IPinnedElementHolder__get_TargetElementPinned (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_IPinnedElementHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Capabilities.PinnedElementHolder.IPinnedElementHolder$$get_TargetElementPinned
   bool 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_IPinnedElementHolder__get_TargetElementPinned
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_IPinnedElementHolder_o*
   __this, const MethodInfo* method); */

bool _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_IPinnedElementHolder__get_TargetElementPinned_2901e60
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06072730;
  if ((bRam000000000646d7da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072730);
    bRam000000000646d7da = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_02a01ee4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02a01ee4:
  iVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  return iVar2 != 0;
}

