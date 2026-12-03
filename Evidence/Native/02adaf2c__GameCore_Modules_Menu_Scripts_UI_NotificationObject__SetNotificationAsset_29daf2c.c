/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$SetNotificationAsset
void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationAsset (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$SetNotificationAsset
   void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationAsset
   (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, int32_t type, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationAsset_29daf2c
               (undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
               undefined4 param_6)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((bRam000000000646dfcd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060776e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075028);
    bRam000000000646dfcd = 1;
  }
  lVar4 = _GameCore_Modules_Menu_Scripts_UI_NotificationObject__GetTemplate_29db114(param_5,param_6)
  ;
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar4 == 0) {
    return;
  }
  if (*(long *)(param_5 + 0x20) != 0) {
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_5 + 0x20),*(undefined8 *)(lVar4 + 0x18),0);
    uVar7 = *(undefined8 *)(lVar4 + 0x20);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
    puVar1 = PTR_DAT_0606d8f8;
    if ((uVar5 & 1) == 0) {
      return;
    }
    plVar6 = *(long **)(param_5 + 0x28);
    if (plVar6 != (long *)0x0) {
      if (*plVar6 != *(long *)PTR_DAT_060776e8) {
        lVar4 = *(long *)(lVar4 + 0x20);
        if ((bRam000000000647db69 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,lVar4,0);
          bRam000000000647db69 = 1;
        }
        lVar8 = plVar6[0x22];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
        if ((uVar5 & 1) != 0) {
          lVar8 = plVar6[0x22];
          if ((lVar8 == 0) ||
             (iVar2 = UnityEngine_Object__GetInstanceID_586c12c(lVar8,0), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          iVar3 = UnityEngine_Object__GetInstanceID_586c12c(lVar4,0);
          if (iVar2 == iVar3) {
            return;
          }
        }
        plVar6[0x22] = lVar4;
        thunk_FUN_028d9024(plVar6 + 0x22,lVar4);
        uVar11 = (**(code **)(*plVar6 + 0x7a8))(plVar6,*(undefined8 *)(*plVar6 + 0x7b0));
        *(undefined4 *)(plVar6 + 0xc3) = uVar11;
        *(undefined1 *)(plVar6 + 0x6e) = 1;
        (**(code **)(*plVar6 + 0x2f8))(plVar6,*(undefined8 *)(*plVar6 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0587e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x308))(plVar6,*(undefined8 *)(*plVar6 + 0x310));
        return;
      }
      lVar8 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                        (plVar6,0);
      if ((*(long *)(lVar4 + 0x20) != 0) &&
         (fVar10 = (float)UnityEngine_Material__GetColor_5844e80
                                    (*(long *)(lVar4 + 0x20),*(undefined8 *)PTR_DAT_06075028,0),
         puVar1 = PTR_DAT_0606fc98, lVar8 != 0)) {
        fVar12 = param_2;
        fVar13 = param_3;
        fVar14 = param_4;
        if ((bRam000000000646dac0 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606fc98,0);
          FUN_028c25b8(PTR_DAT_06074fb0);
          bRam000000000646dac0 = 1;
        }
        lVar4 = UnityEngine_Component__GetComponent_object__3103db0(lVar8,*(undefined8 *)puVar1);
        puVar1 = PTR_DAT_06074fb0;
        if (lVar4 != 0) {
          fVar9 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar4,0);
          *(float *)(lVar8 + 0x20) = fVar10 * fVar9;
          *(float *)(lVar8 + 0x24) = param_2 * fVar12;
          *(float *)(lVar8 + 0x28) = param_3 * fVar13;
          *(float *)(lVar8 + 0x2c) = param_4 * fVar14;
          plVar6 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                     (lVar8,*(undefined8 *)puVar1);
          if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar6 + 0x2d8))(plVar6,*(undefined8 *)(*plVar6 + 0x2e0));
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

