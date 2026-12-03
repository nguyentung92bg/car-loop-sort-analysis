/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$Awake
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__Awake (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$Awake
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__Awake
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__Awake_29abcdc(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de31 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  uVar7 = 0;
  if ((uVar5 & 1) != 0) {
    if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = UnityEngine_UI_Graphic__get_canvas_595b18c(*(long *)(param_1 + 0x30),0);
  }
  puVar6 = (undefined8 *)(param_1 + 0x88);
  *puVar6 = uVar7;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

