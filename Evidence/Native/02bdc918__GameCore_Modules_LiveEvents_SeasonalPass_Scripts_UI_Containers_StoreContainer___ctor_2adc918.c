/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$.ctor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer___ctor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$.ctor
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer___ctor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer___ctor_2adc918
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607d168;
                    /* try { // try from 02bdc928 to 02cdc92b has its CatchHandler @ 02bdc9d8 */
                    /* try { // try from 02bdc92c to 02cdc9bb has its CatchHandler @ 02bdc850 */
  if ((bRam000000000646e81c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d168);
    bRam000000000646e81c = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

