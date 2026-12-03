/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$GetModifiedMesh
UnityEngine_Mesh_o* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__GetModifiedMesh (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, TMPro_TMP_Text_o* tmpText, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$GetModifiedMesh
   UnityEngine_Mesh_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__GetModifiedMesh
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, TMPro_TMP_Text_o*
   tmpText, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__GetModifiedMesh_294f95c
          (long param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dabb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075078);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dabb = 1;
  }
  uVar2 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__get_Mesh_294f824
                    (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) != 0) {
    if (param_2 == (long *)0x0) {
LAB_02a4fad8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = (**(code **)(*param_2 + 0x608))(param_2,*(undefined8 *)(*param_2 + 0x610));
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
    if ((uVar3 & 1) != 0) {
      lVar4 = (**(code **)(*param_2 + 0x608))(param_2,*(undefined8 *)(*param_2 + 0x610));
      if ((lVar4 == 0) || (lVar4 = UnityEngine_Mesh__get_vertices_5848d94(lVar4,0), lVar4 == 0))
      goto LAB_02a4fad8;
      if (*(long *)(lVar4 + 0x18) != 0) {
        if ((param_2[0x6d] == 0) || (lVar4 = *(long *)(param_2[0x6d] + 0x60), lVar4 == 0))
        goto LAB_02a4fad8;
        if (*(int *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar2 = *(undefined8 *)(lVar4 + 0x20);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = UnityEngine_Object__Instantiate_object__31af4e4
                          (uVar2,*(undefined8 *)PTR_DAT_06075078);
        *(undefined8 *)(param_1 + 0x30) = uVar2;
        thunk_FUN_028d9024();
        lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__UpdateCharacters_294fae0
                          (param_1,param_2);
        if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
          lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__get_Mesh_294f824
                            (param_1);
          if (lVar5 == 0) goto LAB_02a4fad8;
          UnityEngine_Mesh__set_vertices_5848de0(lVar5,lVar4,0);
        }
      }
    }
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dab9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f8a0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dab9 = 1;
  }
  puVar6 = (undefined8 *)(param_1 + 0x30);
  uVar2 = *puVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar2,0,0);
  if ((uVar3 & 1) != 0) {
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f8a0);
    UnityEngine_Mesh___ctor_5847d8c(uVar2,0);
    *puVar6 = uVar2;
    thunk_FUN_028d9024(puVar6,uVar2);
  }
  return *puVar6;
}

