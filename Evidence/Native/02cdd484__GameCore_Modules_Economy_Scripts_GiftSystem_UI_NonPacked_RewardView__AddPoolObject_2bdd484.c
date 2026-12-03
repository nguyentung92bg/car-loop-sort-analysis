/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$AddPoolObject
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__AddPoolObject (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* obj, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$AddPoolObject
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__AddPoolObject
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this,
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* obj, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__AddPoolObject_2bdd484
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if ((bRam000000000646f0d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c00);
    bRam000000000646f0d0 = 1;
  }
  lVar5 = *(long *)(param_1 + 0x70);
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + 0x10);
    lVar8 = *(long *)PTR_DAT_06076c00;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar6 != 0) {
      uVar2 = *(uint *)(lVar5 + 0x18);
      if (uVar2 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar2 + 1;
        puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
        *puVar7 = param_2;
      }
      else {
        uVar2 = *(uint *)(lVar5 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar5,uVar2 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                                        + 0x20) + 0xc0) + 0x78));
        lVar6 = *(long *)(lVar5 + 0x10);
        *(uint *)(lVar5 + 0x18) = uVar2 + 1;
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar6 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
        *puVar7 = param_2;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

