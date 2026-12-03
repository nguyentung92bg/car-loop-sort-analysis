/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$AdjustCollider
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AdjustCollider (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$AdjustCollider
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AdjustCollider
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AdjustCollider_296ced4
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646dbec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06070068);
    bRam000000000646dbec = 1;
  }
  puVar1 = (undefined8 *)(param_4 + 0x158);
  if (*(char *)(param_4 + 0x158) == '\0') {
    if (*(long *)(param_4 + 0x150) == 0) goto LAB_02a6d09c;
    UnityEngine_BoxCollider__get_center_58cde70(*(long *)(param_4 + 0x150),0);
    uStack_70 = 0;
    uStack_68 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_70,*(undefined8 *)PTR_DAT_06070a98);
    *(undefined8 *)(param_4 + 0x160) = uStack_68;
    *puVar1 = uStack_70;
  }
  puVar2 = (undefined8 *)(param_4 + 0x168);
  if (*(char *)(param_4 + 0x168) == '\0') {
    if (*(long *)(param_4 + 0x150) == 0) goto LAB_02a6d09c;
    UnityEngine_BoxCollider__get_size_58cdfa8(*(long *)(param_4 + 0x150),0);
    uStack_70 = 0;
    uStack_68 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_70,*(undefined8 *)PTR_DAT_06070a98);
    *(undefined8 *)(param_4 + 0x170) = uStack_68;
    *puVar2 = uStack_70;
  }
  puVar3 = PTR_DAT_06070068;
  System_Nullable_Vector3___get_Value_37dc344(puVar2,*(undefined8 *)PTR_DAT_06070068);
  iVar8 = *(int *)(param_4 + 0x24);
  fVar6 = param_3;
  System_Nullable_Vector3___get_Value_37dc344(puVar1,*(undefined8 *)puVar3);
  fVar7 = fVar6;
  System_Nullable_Vector3___get_Value_37dc344(puVar2,*(undefined8 *)puVar3);
  lVar4 = *(long *)(param_4 + 0x150);
  uVar5 = System_Nullable_Vector3___get_Value_37dc344(puVar1,*(undefined8 *)puVar3);
  System_Nullable_Vector3___get_Value_37dc344(puVar1,*(undefined8 *)puVar3);
  if (lVar4 != 0) {
    param_3 = param_3 * (float)iVar8 * 0.25;
    UnityEngine_BoxCollider__set_center_58cdf10
              (uVar5,param_2,(fVar6 + fVar7 * 0.5) - param_3 * 0.5,lVar4,0);
    lVar4 = *(long *)(param_4 + 0x150);
    uVar5 = System_Nullable_Vector3___get_Value_37dc344(puVar2,*(undefined8 *)puVar3);
    System_Nullable_Vector3___get_Value_37dc344(puVar2,*(undefined8 *)puVar3);
    if (lVar4 != 0) {
      UnityEngine_BoxCollider__set_size_58ce048(uVar5,param_2,param_3,lVar4,0);
      return;
    }
  }
LAB_02a6d09c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

