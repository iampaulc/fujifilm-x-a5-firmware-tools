// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 25

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if ((bool)in_NG) {
    *(uint *)(unaff_r6 - 4) = unaff_lr;
    *(undefined4 *)(unaff_r6 - 8) = unaff_r10;
    *(uint *)(unaff_r6 - 0xc) = unaff_r6;
  }
  if (in_ZR) {
    param_1 = param_1 & param_2 & param_2;
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_1 = param_1 & param_2 & param_2;
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_1 = param_1 & param_2;
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_1 = param_1 & param_2;
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=232) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR) {
    param_2 = param_4 + param_1;
  }
  bVar3 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    uVar1 = unaff_lr >> 0xe;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 - uVar1) < 0;
    bVar3 = unaff_r7 == uVar1;
  }
  bVar4 = false;
  if (bVar3) {
    uVar1 = param_1 * 0x10000;
    in_CY = uVar1 <= unaff_r7;
    in_OV = SBORROW4(unaff_r7,uVar1);
    in_NG = (int)(unaff_r7 + param_1 * -0x10000) < 0;
    bVar4 = unaff_r7 == uVar1;
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00000068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 ^ unaff_r8 << 0x18))();
    return;
  }
  bVar3 = false;
  bVar4 = (bool)in_CY;
  if (in_NG == in_OV) {
    uVar1 = param_1 * 0x10000;
    uVar2 = unaff_r6 + param_1 * -0x10000;
    bVar4 = uVar1 < unaff_r6 || uVar2 < (byte)in_CY;
    in_OV = SBORROW4(unaff_r6,uVar1) != SBORROW4(uVar2,(uint)!(bool)in_CY);
    in_NG = (int)(unaff_r6 - (uVar1 + !(bool)in_CY)) < 0;
    bVar3 = unaff_r6 == uVar1 + !(bool)in_CY;
  }
  if (bVar3 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
  if (!bVar4 || bVar3) {
    software_interrupt(0xf018ff);
    software_interrupt(0xf018e5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_001a9668 @ 0x001a9668 (size=24) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_001a9668(void)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  
  FUN_004eca38();
  coprocessor_moveto(2,7,5,unaff_r4,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002b598c @ 0x002b598c (size=88) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002b59bc) */

void FUN_002b598c(undefined2 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint extraout_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar2;
  int iVar3;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int extraout_r12;
  int unaff_lr;
  undefined1 in_NG;
  undefined1 in_ZR;
  bool in_CY;
  bool in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_cr15;
  ulonglong uVar8;
  undefined1 auStack_a4 [128];
  
  if ((bool)in_NG) {
    coprocessor_loadlong(0xc,in_cr8,param_1 + 0x1de);
  }
  uVar6 = false;
  if (in_OV) {
    unaff_r10 = param_3 - ((param_3 >> 5 | param_3 << 0x1b) + (uint)!in_CY);
    uVar2 = (uint)param_1 >> 7;
    uVar6 = SBORROW4(uVar2,unaff_r11) != SBORROW4(uVar2 - unaff_r11,(uint)!in_CY);
    unaff_lr = uVar2 - (unaff_r11 + (uint)!in_CY);
    in_NG = unaff_lr < 0;
    in_ZR = unaff_lr == 0;
  }
  if ((bool)uVar6) {
    uVar2 = (uint)param_1 & (int)param_1 << (unaff_r8 & 0xff);
    in_NG = (int)uVar2 < 0;
    in_ZR = uVar2 == 0;
    unaff_lr = (int)(auStack_a4 + 0x80) * 0x800 - unaff_r4;
  }
  if ((bool)in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar8 = (ulonglong)CONCAT24(*param_1,param_1 + 7);
  if ((bool)in_ZR) {
    unaff_lr = 0x2b59b4;
    uVar8 = func_0x0218db44();
    param_4 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if (!(bool)uVar6) {
                    /* WARNING: Could not recover jumptable at 0x002b59b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(in_r12 + unaff_r6 * 4))();
    return;
  }
  param_4 = param_4 ^ ((uint)uVar8 >> 0x10 | (uint)uVar8 << 0x10);
  iVar3 = 0x190000 - unaff_r7;
  bVar4 = iVar3 < 0;
  bVar5 = iVar3 == 0;
  bVar7 = SBORROW4(0x190000,unaff_r7);
  if (!bVar4) {
    coprocessor_load(9,in_cr14,param_4);
  }
  if (bVar5 || 0x190000 < (int)unaff_r7) {
    param_4 = (int)(uint)bRam002b59d0 + 0x5e5;
    *(int *)(uint)bRam002b59d0 = unaff_r4;
  }
  if (0x190000 < (int)unaff_r7) {
    *(uint *)(param_4 + 4) = param_4;
    *(int *)(param_4 + 8) = unaff_r6;
    *(int *)(param_4 + 0xc) = unaff_r10;
    *(int *)(param_4 + 0x10) = in_r12;
    *(int *)(param_4 + 0x14) = unaff_lr;
    param_4 = param_4 + 0x14;
  }
  if (unaff_r7 < 0x190001) {
    iVar1 = (int)((longlong)uVar8 >> 0x34);
    bVar7 = SBORROW4(iVar1,iVar3);
    bVar4 = iVar1 - iVar3 < 0;
    bVar5 = iVar1 == iVar3;
  }
  if (!bVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar7) {
    bVar5 = (param_4 & unaff_r5 >> 0xd) == 0;
  }
  if (!bVar5) {
    coprocessor_storelong(0xf,in_cr15,unaff_r5);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002c6cf8 @ 0x002c6cf8 (size=24) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002c6cf8(byte *param_1)

{
  int unaff_lr;
  bool in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr7;
  
  if (in_NG) {
    coprocessor_loadlong(5,in_cr7,unaff_lr + 0x2fc);
  }
  if (in_NG != (bool)in_OV) {
    param_1 = (byte *)(uint)*param_1;
  }
  if (in_ZR) {
    FUN_002e2944(param_1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002d7a40 @ 0x002d7a40 (size=32) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002d7a40(int param_1)

{
  bool in_NG;
  undefined4 in_cr3;
  
  if (in_NG) {
    coprocessor_loadlong(4,in_cr3,param_1 + 0x37c);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002e2944 @ 0x002e2944 (size=1) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002e2944(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_003e9aec @ 0x003e9aec (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_003e9aec(int param_1)

{
  bool in_OV;
  undefined4 in_cr7;
  
  if (!in_OV) {
    coprocessor_loadlong(0xe,in_cr7,param_1 + -0x2b0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_004eca38 @ 0x004eca38 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_004eca38(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  undefined4 uVar7;
  uint unaff_r8;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr8;
  
  if (!in_CY || in_ZR) {
    iVar4 = (int)unaff_r8 >> (unaff_r8 & 0xff);
    in_OV = SBORROW4(unaff_r8,iVar4);
    in_NG = (int)(unaff_r8 - iVar4) < 0;
  }
  if (in_NG != in_OV) {
    coprocessor_movefromRt(7,2,2,in_cr8,in_cr8);
  }
  if (!(bool)in_NG) {
    uVar1 = *unaff_r6;
    uVar2 = unaff_r6[2];
    uVar3 = unaff_r6[3];
    iVar4 = unaff_r6[4];
    uVar5 = unaff_r6[5];
    uVar6 = unaff_r6[6];
    uVar7 = unaff_r6[7];
    uVar8 = unaff_r6[8];
    uVar9 = unaff_r6[9];
    *(undefined4 *)(iVar4 + -4) = unaff_r6[10];
    *(undefined4 *)(iVar4 + -8) = uVar9;
    *(undefined4 *)(iVar4 + -0xc) = uVar8;
    *(undefined4 *)(iVar4 + -0x10) = uVar7;
    *(undefined4 *)(iVar4 + -0x14) = uVar6;
    *(undefined4 *)(iVar4 + -0x18) = uVar5;
    *(undefined4 *)(iVar4 + -0x1c) = uVar3;
    *(undefined4 *)(iVar4 + -0x20) = uVar2;
    *(undefined4 *)(iVar4 + -0x24) = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00510bf4 @ 0x00510bf4 (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00510bf4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FAILED: FUN_005187ac @ 0x005187ac ===
// === FUN_0051921e @ 0x0051921e (size=50) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00518ee0) */

void FUN_0051921e(void)

{
  char in_ZR;
  undefined4 in_cr11;
  undefined1 auStack_1ec [472];
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_loadlong(0xf,in_cr11,auStack_1ec);
  software_bkpt(0xf8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0052f33e @ 0x0052f33e (size=14) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0052f33e(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0053416a @ 0x0053416a (size=14) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0053416a(void)

{
  undefined4 in_cr3;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_function2(0,0,0,in_cr11,in_cr12,in_cr3);
  func_0x00abd5f8();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00548a6e @ 0x00548a6e (size=68) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00548b3a) */

void FUN_00548a6e(int *param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r7;
  char in_NG;
  undefined4 in_cr15;
  undefined1 in_q0 [16];
  
  iVar1 = *param_1;
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(iVar1 + 0x4c) = param_2;
  if ((unaff_r7 * 0x4000000 >> 0x20 < 99) &&
     (VectorRoundShiftLeft(in_q0,0x1f,0x40,1), 0xff < unaff_r7 * 0x4000000 + -4)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function2(0xd,0xf,7,in_cr15,in_cr15,in_cr15);
  coprocessor_load(0xc,in_cr15,*(int *)(iVar1 + 0xcff) + -400);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0054fbf0 @ 0x0054fbf0 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0054fbf0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0055af44 @ 0x0055af44 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0055af44(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0056e9aa @ 0x0056e9aa (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0056e9aa(void)

{
  software_interrupt(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0056ed6e @ 0x0056ed6e (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0056ed6e(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


