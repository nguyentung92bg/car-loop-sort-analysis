/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$get_mainTexture
UnityEngine_Texture_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_mainTexture (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$get_mainTexture
   UnityEngine_Texture_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_mainTexture
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_mainTexture_2bca5a8
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646f063 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f063 = 1;
  }
  uVar4 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar5 & 1) != 0) {
    lVar6 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
    if (lVar6 != 0) {
      uVar4 = UnityEngine_Material__get_mainTexture_5845020(lVar6,0);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
      if ((uVar5 & 1) == 0) goto LAB_02cca688;
      lVar6 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
      if (lVar6 != 0) {
        if ((bRam000000000647fad2 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06086ca0,0);
          bRam000000000647fad2 = 1;
        }
        if (pcRam000000000647fad8 == (code *)0x0) {
          pcRam000000000647fad8 = (code *)FUN_028c257c(&UNK_012b15a6);
        }
        iVar2 = (*pcRam000000000647fad8)(lVar6,0x80);
        if (-1 < iVar2) {
          if (pcRam000000000647fbb8 == (code *)0x0) {
            pcRam000000000647fbb8 = (code *)FUN_028c257c(&UNK_012b1609);
          }
                    /* WARNING: Could not recover jumptable at 0x059450b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000647fbb8)(lVar6,iVar2);
          return;
        }
        uVar4 = *(undefined8 *)PTR_DAT_06086ca0;
        if (pcRam000000000647fa50 == (code *)0x0) {
          pcRam000000000647fa50 = (code *)FUN_028c257c(&UNK_012a5fe3);
        }
        uVar3 = (*pcRam000000000647fa50)(uVar4);
        if (pcRam000000000647fbb8 == (code *)0x0) {
          pcRam000000000647fbb8 = (code *)FUN_028c257c(&UNK_012b1609);
        }
                    /* WARNING: Could not recover jumptable at 0x05945180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647fbb8)(lVar6,uVar3);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02cca688:
  if (pcRam000000000647ff48 == (code *)0x0) {
    pcRam000000000647ff48 = (code *)FUN_028c257c(&UNK_01284b8c);
  }
                    /* WARNING: Could not recover jumptable at 0x0594d914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000647ff48)();
  return;
}

