/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$Awake
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Awake (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$Awake
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Awake
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Awake_2bca064
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06081de8;
  if ((bRam000000000646f05e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081de8);
    bRam000000000646f05e = 1;
  }
  uVar5 = UnityEngine_Component__GetComponent_object__3103db0(param_1,*(undefined8 *)puVar4);
  puVar6 = (undefined8 *)(param_1 + 0x20);
  *puVar6 = uVar5;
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

