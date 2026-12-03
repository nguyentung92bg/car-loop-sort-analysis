/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$.cctor
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$.cctor
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid___cctor (const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid___cctor_2926254(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = PTR_DAT_06073810;
  puVar1 = PTR_DAT_06073798;
  if ((bRam000000000646d92d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073798);
    FUN_028c25b8(PTR_DAT_06073810);
    bRam000000000646d92d = 1;
  }
  uVar3 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar2,0);
  **(undefined4 **)(*(long *)puVar1 + 0xb8) = uVar3;
  return;
}

