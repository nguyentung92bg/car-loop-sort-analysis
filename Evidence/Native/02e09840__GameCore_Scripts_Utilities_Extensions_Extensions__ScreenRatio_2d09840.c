/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ScreenRatio
float _GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ScreenRatio
   float _GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio (const MethodInfo* method);
    */

float _GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06072c40;
  if ((bRam000000000646fb1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    bRam000000000646fb1a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = UnityEngine_Display__get_main_583d230(0);
  if (lVar4 != 0) {
    iVar2 = UnityEngine_Display__get_systemWidth_583cee4(lVar4,0);
    lVar4 = UnityEngine_Display__get_main_583d230(0);
    if (lVar4 != 0) {
      iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
      return (float)iVar2 / (float)iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

