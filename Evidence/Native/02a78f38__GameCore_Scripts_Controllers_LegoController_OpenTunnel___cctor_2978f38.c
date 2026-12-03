/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$.cctor
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$.cctor
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___cctor (const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___cctor_2978f38(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_s3;
  
  puVar1 = PTR_DAT_06075e40;
  if ((bRam000000000646dc30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e40);
    bRam000000000646dc30 = 1;
  }
  uVar4 = 0;
  uVar5 = 0;
  uVar3 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(_UNK_012b5cf8,0);
  puVar2 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = in_s3;
  return;
}

