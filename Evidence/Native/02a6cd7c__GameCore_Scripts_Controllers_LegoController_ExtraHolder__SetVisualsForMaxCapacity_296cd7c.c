/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$SetVisualsForMaxCapacity
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__SetVisualsForMaxCapacity (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$SetVisualsForMaxCapacity
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__SetVisualsForMaxCapacity
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__SetVisualsForMaxCapacity_296cd7c
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(long *)(param_4 + 0x100) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_4 + 0x100),1,0);
    if (*(long *)(param_4 + 0x108) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_4 + 0x108),1,0);
      if (*(long *)(param_4 + 0xf8) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_4 + 0xf8),1,0);
        if (*(long *)(param_4 + 0x110) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_4 + 0x110),1,0);
          if (*(long *)(param_4 + 0x118) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_4 + 0x118),1,0);
            if (*(long *)(param_4 + 0x108) != 0) {
              lVar1 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_4 + 0x108),0);
              if ((*(long *)(param_4 + 0x128) != 0) &&
                 (uStack_30 = UnityEngine_Transform__get_localPosition_5873108
                                        (*(long *)(param_4 + 0x128),0), lVar1 != 0)) {
                uStack_2c = param_2;
                uStack_28 = param_3;
                if (pcRam0000000006480e10 == (code *)0x0) {
                  pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
                }
                (*pcRam0000000006480e10)(lVar1,&uStack_30);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

