/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$EnsureRuntimeDynamicMaskMaterial
bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__EnsureRuntimeDynamicMaskMaterial (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$EnsureRuntimeDynamicMaskMaterial
   bool 
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__EnsureRuntimeDynamicMaskMaterial
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__EnsureRuntimeDynamicMaskMaterial_29ad494
          (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_0606f498);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06077338);
    FUN_028c25b8(PTR_DAT_06075c70);
    FUN_028c25b8(PTR_DAT_06077398);
    FUN_028c25b8(PTR_DAT_060773a0);
    FUN_028c25b8(PTR_DAT_060773a8);
    FUN_028c25b8(PTR_DAT_060773b0);
    bRam000000000646de3d = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
  if ((uVar2 & 1) == 0) {
    plVar6 = (long *)(param_1 + 0x80);
    lVar7 = *plVar6;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
    if ((uVar2 & 1) == 0) {
      uVar5 = *(undefined8 *)(param_1 + 0x38);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
      if ((uVar2 & 1) == 0) {
        uVar5 = *(undefined8 *)(param_1 + 0x38);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
        UnityEngine_Material___ctor_5844c1c(lVar7,uVar5,0);
        if (*(long *)(param_1 + 0x38) == 0) goto LAB_02aad74c;
        uVar5 = UnityEngine_Object__get_name_586c4a4(*(long *)(param_1 + 0x38),0);
        uVar5 = System_String__Concat_4d2ec84(uVar5,*(undefined8 *)PTR_DAT_06075c70,0);
        if (lVar7 == 0) goto LAB_02aad74c;
      }
      else {
        uVar5 = UnityEngine_Shader__Find_58440e0(*(undefined8 *)PTR_DAT_060773a8,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
        if ((uVar2 & 1) != 0) {
          puVar4 = (undefined8 *)PTR_DAT_060773a0;
          if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
            FUN_028c272c();
            puVar4 = (undefined8 *)PTR_DAT_060773a0;
          }
          goto LAB_02aad574;
        }
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
        UnityEngine_Material___ctor_5844b8c(lVar7,uVar5,0);
        if (lVar7 == 0) goto LAB_02aad74c;
        uVar5 = *(undefined8 *)PTR_DAT_06077398;
      }
      UnityEngine_Object__set_name_586c554(lVar7,uVar5,0);
      *plVar6 = lVar7;
      thunk_FUN_028d9024(plVar6,lVar7);
      puVar1 = PTR_DAT_06077338;
      lVar7 = *plVar6;
      if (*(int *)(*(long *)PTR_DAT_06077338 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar7 == 0) {
LAB_02aad74c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Material__SetFloat_5846a04
                (0,lVar7,*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8),0);
      plVar3 = *(long **)(param_1 + 0x30);
      if (plVar3 == (long *)0x0) goto LAB_02aad74c;
      (**(code **)(*plVar3 + 0x348))(plVar3,*plVar6,*(undefined8 *)(*plVar3 + 0x350));
    }
    uVar5 = 1;
  }
  else {
    puVar4 = (undefined8 *)PTR_DAT_060773b0;
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
      puVar4 = (undefined8 *)PTR_DAT_060773b0;
    }
LAB_02aad574:
    UnityEngine_Debug__LogWarning_5835c10(*puVar4,0);
    uVar5 = 0;
  }
  return uVar5;
}

