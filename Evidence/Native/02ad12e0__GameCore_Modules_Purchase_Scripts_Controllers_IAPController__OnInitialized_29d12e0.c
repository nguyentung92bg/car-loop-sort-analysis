/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnInitialized
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnInitialized (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_IStoreController_o* controller, UnityEngine_Purchasing_IExtensionProvider_o* extensions, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnInitialized
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnInitialized
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_IStoreController_o* controller,
   UnityEngine_Purchasing_IExtensionProvider_o* extensions, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnInitialized_29d12e0
               (long param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  
  if ((bRam000000000646df72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060781c0);
    FUN_028c25b8(PTR_DAT_060781c8);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060781b0);
    FUN_028c25b8(PTR_DAT_060781b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df72 = 1;
  }
  puVar2 = PTR_DAT_060781c8;
  puVar1 = PTR_DAT_060781c0;
  if (param_3 != (long *)0x0) {
    lVar5 = *param_3;
    lVar8 = *(long *)PTR_DAT_060781b8;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)(lVar8 + 0x20)) {
          lVar5 = lVar5 + (long)(int)(*piVar7 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138;
          goto LAB_02ad13c8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    lVar5 = FUN_028afe54(param_3);
LAB_02ad13c8:
    lVar5 = thunk_FUN_02863270(*(undefined8 *)(lVar5 + 8),lVar8);
    uVar3 = (**(code **)(lVar5 + 8))(param_3,lVar5);
    puVar9 = (undefined8 *)(param_1 + 0xc0);
    *puVar9 = uVar3;
    thunk_FUN_028d9024(puVar9);
    plVar10 = (long *)*puVar9;
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action_object____ctor_3688f8c(uVar3,param_1,*(undefined8 *)puVar2,0);
    puVar1 = PTR_DAT_060781b0;
    if (plVar10 != (long *)0x0) {
      lVar5 = *plVar10;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060781b0) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
            goto LAB_02ad1474;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060781b0,1);
LAB_02ad1474:
      (*(code *)*puVar4)(plVar10,uVar3,puVar4[1]);
      puVar2 = PTR_DAT_06075d08;
      plVar10 = (long *)*puVar9;
      if (plVar10 != (long *)0x0) {
        lVar5 = *plVar10;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
              puVar9 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
              goto LAB_02ad14e4;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,2);
LAB_02ad14e4:
        puVar1 = PTR_DAT_06070fe0;
        (*(code *)*puVar9)(plVar10,puVar9[1]);
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        **(undefined8 **)(lVar5 + 0xb8) = param_2;
        thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar2 + 0xb8),param_2);
        plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar10 = (long)param_3;
        thunk_FUN_028d9024(plVar10,param_3);
        _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__LoadProducts_29d15a4(param_1);
        *(undefined1 *)(param_1 + 0x48) = 1;
        *(undefined2 *)(param_1 + 0xa5) = 0;
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xb8);
        if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ad1588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar5 + 0x28));
          return;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

