/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetUnderlayColor
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetUnderlayColor (TMPro_TextMeshProUGUI_o* textMeshProUGUI, UnityEngine_Color_o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetUnderlayColor
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetUnderlayColor
   (TMPro_TextMeshProUGUI_o* textMeshProUGUI, UnityEngine_Color_o color, const MethodInfo* method);
    */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetUnderlayColor_2d11258
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lStack_28;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081d10);
    FUN_028c25b8(PTR_DAT_06081d18);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f498);
    FUN_028c25b8(PTR_DAT_06075008);
    FUN_028c25b8(PTR_DAT_06075028);
    bRam000000000646fb51 = 1;
  }
  lVar2 = *(long *)puVar1;
  lStack_28 = 0;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x40);
  if (lVar2 != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                      (param_1,param_2,param_3,param_4,lVar2,&lStack_28,
                       *(undefined8 *)PTR_DAT_06081d18);
    if ((uVar3 & 1) == 0) {
      if (param_5 != 0) {
        uVar4 = TMPro_TMP_Text__get_fontMaterial_577e394(param_5,0);
        lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
        UnityEngine_Material___ctor_5844c1c(lVar2,uVar4,0);
        if (lVar2 != 0) {
          UnityEngine_Material__EnableKeyword_58458a4(lVar2,*(undefined8 *)PTR_DAT_06075008,0);
          UnityEngine_Material__SetColor_5844fa4
                    (param_1,param_2,param_3,param_4,lVar2,*(undefined8 *)PTR_DAT_06075028,0);
          lVar5 = *(long *)puVar1;
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar1;
          }
          lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x40);
          if (lVar5 != 0) {
            System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                      (param_1,param_2,param_3,param_4,lVar5,lVar2,*(undefined8 *)PTR_DAT_06081d10);
            goto LAB_02e11408;
          }
        }
      }
    }
    else {
      lVar2 = lStack_28;
      if (param_5 != 0) {
LAB_02e11408:
        TMPro_TMP_Text__set_fontMaterial_577e3a8(param_5,lVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

