/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$EnsureRuntimeMaterial
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__EnsureRuntimeMaterial (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$EnsureRuntimeMaterial
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__EnsureRuntimeMaterial
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__EnsureRuntimeMaterial_2a26ef8
          (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e249 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_0606f498);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06079de8);
    FUN_028c25b8(PTR_DAT_0607a038);
    FUN_028c25b8(PTR_DAT_0607a040);
    FUN_028c25b8(PTR_DAT_0607a048);
    FUN_028c25b8(PTR_DAT_06075c70);
    bRam000000000646e249 = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_0606d9b0;
  uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
  puVar4 = PTR_DAT_0607a048;
  if ((uVar5 & 1) == 0) {
    plVar9 = (long *)(param_1 + 0x68);
    lVar10 = *plVar9;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar10,0,0);
    if ((uVar5 & 1) == 0) {
      plVar6 = *(long **)(param_1 + 0x20);
      if (plVar6 == (long *)0x0) goto LAB_02b271b8;
      uVar8 = (**(code **)(*plVar6 + 0x338))(plVar6,*(undefined8 *)(*plVar6 + 0x340));
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
      if ((uVar5 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = *(undefined8 *)PTR_DAT_0607a040;
        goto LAB_02b26fd0;
      }
      plVar6 = *(long **)(param_1 + 0x20);
      if (plVar6 == (long *)0x0) {
LAB_02b271b8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar8 = (**(code **)(*plVar6 + 0x338))(plVar6,*(undefined8 *)(*plVar6 + 0x340));
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
      UnityEngine_Material___ctor_5844c1c(uVar7,uVar8,0);
      *(undefined8 *)(param_1 + 0x68) = uVar7;
      thunk_FUN_028d9024(plVar9,uVar7);
      plVar6 = *(long **)(param_1 + 0x20);
      if (plVar6 == (long *)0x0) goto LAB_02b271b8;
      lVar11 = *(long *)(param_1 + 0x68);
      lVar10 = (**(code **)(*plVar6 + 0x338))(plVar6,*(undefined8 *)(*plVar6 + 0x340));
      if (lVar10 == 0) goto LAB_02b271b8;
      uVar8 = UnityEngine_Object__get_name_586c4a4(lVar10,0);
      uVar8 = System_String__Concat_4d2ec84(uVar8,*(undefined8 *)PTR_DAT_06075c70,0);
      if (lVar11 == 0) goto LAB_02b271b8;
      UnityEngine_Object__set_name_586c554(lVar11,uVar8,0);
      puVar2 = PTR_DAT_06079de8;
      lVar10 = *plVar9;
      if (*(int *)(*(long *)PTR_DAT_06079de8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar10 == 0) goto LAB_02b271b8;
      UnityEngine_Material__SetFloat_5846a04
                (0,lVar10,*(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8),0);
      lVar10 = *plVar9;
      uVar1 = *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 4);
      uVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_0607a038,0xf);
      if (lVar10 == 0) goto LAB_02b271b8;
      UnityEngine_Material__SetVectorArray_5846c94(lVar10,uVar1,uVar8,0);
      plVar6 = *(long **)(param_1 + 0x20);
      if (plVar6 == (long *)0x0) goto LAB_02b271b8;
      (**(code **)(*plVar6 + 0x348))(plVar6,*plVar9,*(undefined8 *)(*plVar6 + 0x350));
    }
    uVar8 = 1;
  }
  else {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = *(undefined8 *)puVar4;
LAB_02b26fd0:
    UnityEngine_Debug__LogWarning_5835c10(uVar8,0);
    uVar8 = 0;
  }
  return uVar8;
}

