/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$OnSpawn
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnSpawn (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$OnSpawn
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnSpawn
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnSpawn_297dca8
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 in_s3;
  
  puVar1 = PTR_DAT_06072c50;
  if ((bRam000000000646dc55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc55 = 1;
  }
  *(undefined1 *)(param_1 + 0x70) = 1;
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Threading_CancellationTokenSource___ctor_4f193f8(uVar2,0);
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar2);
  lVar4 = *(long *)(param_1 + 0x28);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar4 != 0) {
    UnityEngine_Transform__set_localScale_5874388
              (**(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8),lVar4,0);
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar2,0,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*(float *)(param_1 + 0x74) < 0.0) {
      if (*(long *)(param_1 + 0x50) == 0) goto LAB_02a7ddf4;
      UnityEngine_SpriteRenderer__get_color_5875d58(*(long *)(param_1 + 0x50),0);
      *(undefined4 *)(param_1 + 0x74) = in_s3;
    }
    if (*(long *)(param_1 + 0x50) != 0) {
      UnityEngine_SpriteRenderer__get_color_5875d58(*(long *)(param_1 + 0x50),0);
      lVar4 = *(long *)(param_1 + 0x50);
      if (lVar4 != 0) {
        if (pcRam0000000006480f08 == (code *)0x0) {
          pcRam0000000006480f08 = (code *)FUN_028c257c(&UNK_0129e0b8,0);
        }
        (*pcRam0000000006480f08)(lVar4,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
LAB_02a7ddf4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

