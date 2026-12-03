/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$ResetRewards
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__ResetRewards (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$ResetRewards
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__ResetRewards
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__ResetRewards_2bde6b0
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar4 = PTR_DAT_06081948;
  if ((bRam000000000646f0d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06081948);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    bRam000000000646f0d6 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  lVar7 = *param_1;
  lVar6 = *(long *)puVar4;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
        goto LAB_02cde780;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar6,0xe);
LAB_02cde780:
  lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar3 = PTR_DAT_06076b48;
  puVar2 = PTR_DAT_06076b40;
  if (lVar6 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,lVar6,*(undefined8 *)PTR_DAT_06076b60);
    while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar3), (uVar8 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_38,1,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)puVar2);
    lVar7 = *param_1;
    lVar6 = *(long *)puVar4;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar6) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
          goto LAB_02cde834;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar6,0xe);
LAB_02cde834:
    lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

