/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$RefreshStorePanel
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RefreshStorePanel (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$RefreshStorePanel
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RefreshStorePanel
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RefreshStorePanel_29cba18
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_060778f8;
  if ((bRam000000000646df3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646df3b = 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xd) * 0x10 + 0x138);
        goto LAB_02acbaa8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,0xd);
LAB_02acbaa8:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((lVar4 != 0) && (lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0), lVar4 != 0))
  {
    uVar6 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar4,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_060713f8 + 0xb8) != 0) {
      uVar3 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__CreateStoreData_29c394c();
      lVar5 = *param_1;
      lVar4 = *(long *)puVar1;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == lVar4) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
            goto LAB_02acbb4c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,0xe);
LAB_02acbb4c:
                    /* WARNING: Could not recover jumptable at 0x02acbb60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(param_1,uVar3,puVar2[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

