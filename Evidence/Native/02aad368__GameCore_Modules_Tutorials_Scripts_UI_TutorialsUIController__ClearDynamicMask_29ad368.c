/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ClearDynamicMask
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClearDynamicMask (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ClearDynamicMask
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClearDynamicMask
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClearDynamicMask_29ad368
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646de3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077390);
    FUN_028c25b8(PTR_DAT_060733f0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06077338);
    bRam000000000646de3c = 1;
  }
  lVar4 = *(long *)(param_1 + 0x60);
  *(undefined1 *)(param_1 + 0xdd) = 0;
  if (lVar4 != 0) {
    iVar1 = *(int *)(lVar4 + 0x18);
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar4 + 0x10),0,iVar1,0);
    }
    puVar2 = PTR_DAT_0606d8f8;
    lVar4 = *(long *)(param_1 + 0x68);
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x18);
      *(undefined4 *)(lVar4 + 0x18) = 0;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar4 + 0x10),0,iVar1,0);
      }
      uVar5 = *(undefined8 *)(param_1 + 0x80);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
      puVar2 = PTR_DAT_06077338;
      if ((uVar3 & 1) != 0) {
        lVar4 = *(long *)(param_1 + 0x80);
        if (*(int *)(*(long *)PTR_DAT_06077338 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (lVar4 == 0) goto LAB_02aad490;
        UnityEngine_Material__SetFloat_5846a04(0,lVar4,**(undefined4 **)(*(long *)puVar2 + 0xb8),0);
      }
      *(undefined1 *)(param_1 + 0xdc) = 0;
      return;
    }
  }
LAB_02aad490:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

