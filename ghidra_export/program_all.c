// Open Camera Firmware - Full Decompiled Program (05_eep.bin)
// Total functions: 7

// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8
UndefinedInstruction(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint unaff_r4;
  byte *unaff_r6;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  if (!in_ZR && in_NG == in_OV) {
    unaff_r4 = (uint)*unaff_r6;
  }
  if (!in_NG) {
    coprocessor_loadlong(1,in_cr8,param_1 + -0x21);
  }
  if (in_ZR || in_NG != in_OV) {
    return *(undefined8 *)(param_1 + -10);
  }
  if (in_ZR) {
    software_interrupt(0x32d725);
  }
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = (byte)param_4 | (byte)((int)unaff_r4 >> (unaff_r4 & 0xff));
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8
SupervisorCall(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint unaff_r4;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  if (!in_NG) {
    coprocessor_loadlong(1,in_cr8,param_1 + -0x21);
  }
  if (in_ZR || in_NG != in_OV) {
    return *(undefined8 *)(param_1 + -10);
  }
  if (in_ZR) {
    software_interrupt(0x32d725);
  }
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = (byte)param_4 | (byte)((int)unaff_r4 >> (unaff_r4 & 0xff));
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8
PrefetchAbort(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  if (!in_NG) {
    coprocessor_loadlong(1,in_cr8,param_1 + -0x21);
  }
  if (in_ZR || in_NG != in_OV) {
    return *(undefined8 *)(param_1 + -10);
  }
  if (in_ZR) {
    software_interrupt(0x32d725);
  }
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8 DataAbort(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  char in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr11;
  
  if (in_ZR || (bool)in_NG != in_OV) {
    return *(undefined8 *)(param_1 + -10);
  }
  if (in_ZR) {
    software_interrupt(0x32d725);
  }
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8 NotUsed(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  char in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr11;
  
  if (in_ZR || (bool)in_NG != in_OV) {
    return *(undefined8 *)(param_1 + -10);
  }
  if (in_ZR) {
    software_interrupt(0x32d725);
  }
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr11;
  
  if (in_ZR) {
    software_interrupt(0x32d725);
  }
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=24) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  bool in_CY;
  bool in_OV;
  undefined4 in_cr11;
  
  if (in_OV) {
    coprocessor_movefromRt(0xc,4,4,in_cr11,in_cr11);
  }
  *param_1 = param_4;
  if (in_CY) {
    software_interrupt(0xde89dd);
  }
  if (!in_OV) {
    DAT_00000034 = param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


