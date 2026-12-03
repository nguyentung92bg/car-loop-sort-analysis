/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToColor
UnityEngine_Color_o _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor (System_String_o* hexCode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToColor
   UnityEngine_Color_o _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor (System_String_o*
   hexCode, const MethodInfo* method); */

undefined4 _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor_2d08638(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  uVar1 = UnityEngine_ColorUtility__TryParseHtmlString_5858748(param_1,&uStack_20,0);
  uVar2 = 0x3f800000;
  if ((uVar1 & 1) != 0) {
    uVar2 = (undefined4)uStack_20;
  }
  return uVar2;
}

