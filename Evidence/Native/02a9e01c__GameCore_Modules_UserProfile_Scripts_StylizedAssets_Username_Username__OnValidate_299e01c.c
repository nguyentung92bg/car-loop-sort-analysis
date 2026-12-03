/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$OnValidate
void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__OnValidate (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$OnValidate
   void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__OnValidate
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__OnValidate_299e01c
                (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dd91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d18);
    FUN_028c25b8(PTR_DAT_06076d20);
    FUN_028c25b8(PTR_DAT_06076d28);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dd91 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar2 & 1) == 0) {
    UnityEngine_Component__TryGetComponent_object__3104eac
              (param_1,(undefined8 *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06076d28);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar2 & 1) == 0) {
    UnityEngine_Component__TryGetComponent_object__3104eac
              (param_1,(undefined8 *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06076d18);
  }
  puVar6 = (undefined8 *)(param_1 + 0x30);
  uVar7 = *puVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar2 & 1) != 0) {
    return uVar2;
  }
  lVar4 = *(long *)PTR_DAT_06076d20;
  if (*(long *)(lVar4 + 0x38) == 0) {
    FUN_028afdac(lVar4);
  }
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 != 0) {
    lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
    lVar5 = *(long *)(lVar4 + 0x38);
    if (lVar5 == 0) {
      FUN_028c25b8(PTR_DAT_0606ecf8);
      lVar5 = *(long *)(lVar4 + 0x38);
      if (lVar5 == 0) {
        FUN_028afdac(lVar4);
        lVar5 = *(long *)(lVar4 + 0x38);
      }
    }
    uStack_28 = 0;
    uVar7 = *(undefined8 *)(lVar5 + 8);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = System_Type__GetTypeFromHandle_4ec1964(uVar7,0);
    UnityEngine_GameObject__TryGetComponentFastPath_586892c(lVar3,uVar7,&uStack_28,0);
    *puVar6 = 0;
    thunk_FUN_028d9024(puVar6);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

