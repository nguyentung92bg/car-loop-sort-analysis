/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$Initialize
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__Initialize (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$Initialize
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__Initialize
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this,
   _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__Initialize_2975988
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lStack_38;
  long lStack_30;
  undefined4 uStack_24;
  
  if ((bRam000000000646dc12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dc12 = 1;
  }
  uStack_24 = 0;
  if ((char)param_1[0x20] == '\0') {
    if (param_1[5] == 0) goto LAB_02a75b38;
    UnityEngine_Transform__get_localPosition_5873108(param_1[5],0);
    lStack_38 = 0;
    lStack_30 = 0;
    System_Nullable_Vector3____ctor_37dc328(&lStack_38,*(undefined8 *)PTR_DAT_06070a98);
    param_1[0x21] = lStack_30;
    param_1[0x20] = lStack_38;
  }
  puVar2 = PTR_DAT_06070f10;
  _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize_2b6d48c(param_1,param_2,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (lVar4 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar4 != 0)) &&
      (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0)) {
    lVar4 = *(long *)(lVar4 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
    if ((uVar3 & 1) != 0) {
      lVar5 = param_1[0xd];
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
      if ((uVar3 & 1) != 0) {
        if ((param_1[0xd] == 0) ||
           (UnityEngine_Transform__get_position_5873c08(param_1[0xd],0), lVar4 == 0))
        goto LAB_02a75b38;
        uVar3 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld_2926004
                          (lVar4,&uStack_24,0);
        if ((uVar3 & 1) != 0) {
          *(undefined4 *)(param_1 + 0x11) = uStack_24;
          _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell_2925c34
                    (lVar4,uStack_24,param_1,0);
        }
      }
    }
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialLineScales_2975b3c(param_1)
    ;
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialOutline_2975cf4(param_1);
    (**(code **)(*param_1 + 0x3f8))(param_1,*(undefined8 *)(*param_1 + 0x400));
    return;
  }
LAB_02a75b38:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

