/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$Resume
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__Resume (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$Resume
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__Resume
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__Resume_2d28f0c(long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060713c8;
  if ((bRam000000000646fc35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646fc35 = 1;
  }
  puVar3 = PTR_DAT_06070fe0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelResumed_293badc
              (**(long **)(*(long *)puVar2 + 0xb8),0);
    lVar5 = *(long *)puVar3;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar3;
    }
    puVar2 = PTR_DAT_06070f10;
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
    if (lVar5 != 0) {
      (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),1,*(undefined8 *)(lVar5 + 0x28));
    }
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      _GameCore_Scripts_GameManager__Resume_2cff960(**(long **)(*(long *)puVar2 + 0xb8),0);
      if ((bRam000000000646fc36 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060809b0);
        FUN_028c25b8(PTR_DAT_060809b8);
        FUN_028c25b8(PTR_DAT_060809c0);
        FUN_028c25b8(PTR_DAT_060809c8);
        FUN_028c25b8(PTR_DAT_060809d0);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646fc36 = 1;
      }
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      *(undefined4 *)(param_1 + 0x12) = 0;
      if (param_1[10] != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_48,param_1[10],*(undefined8 *)PTR_DAT_060809d0);
        puVar3 = PTR_DAT_060809b8;
        puVar2 = PTR_DAT_0606d8f8;
        while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_48,*(undefined8 *)puVar3), uVar4 = uStack_38,
              (uVar6 & 1) != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
          if ((uVar6 & 1) != 0) {
            _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar4,1,0)
            ;
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)PTR_DAT_060809b0);
        lVar5 = param_1[10];
        if (lVar5 != 0) {
          iVar1 = *(int *)(lVar5 + 0x18);
          *(undefined4 *)(lVar5 + 0x18) = 0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (0 < iVar1) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

