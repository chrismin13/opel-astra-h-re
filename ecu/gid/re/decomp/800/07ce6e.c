// FUN_ram_0007ce6e @ ram:0007ce6e  (506 bytes)

void FUN_ram_0007ce6e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_5f [2];
  undefined1 local_5d;
  byte bStack_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  char cStack_58;
  char local_57;
  undefined1 local_56;
  char local_55;
  char local_54;
  undefined1 local_53;
  char local_52;
  char local_51;
  char local_50;
  char local_4f;
  undefined1 local_4e;
  undefined1 auStack_4c [64];
  
  eeprom_read(0x114,auStack_5f,2);
  eeprom_read(0x116,&bStack_5c,4);
  cStack_58 = (char)((int)(uint)local_59 >> 4) + '0';
  local_57 = (local_59 & 0xf) + 0x30;
  local_56 = 0x2e;
  local_55 = (char)((int)(uint)local_5a >> 4) + '0';
  local_54 = (local_5a & 0xf) + 0x30;
  local_53 = 0x2e;
  local_52 = (char)((int)(uint)bStack_5c >> 4) + '0';
  local_51 = (bStack_5c & 0xf) + 0x30;
  local_50 = (char)((int)(uint)local_5b >> 4) + '0';
  local_4f = (local_5b & 0xf) + 0x30;
  local_5d = 0;
  local_4e = 0;
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d53f8,auStack_5f);
  uVar1 = FUN_ram_000a4d40();
  FUN_ram_000bcaae(auStack_4c,"%s.%02X",auStack_4c,uVar1);
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d53fc,auStack_4c,&DAT_ram_000d5404);
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d53fc,auStack_4c,&cStack_58);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d53f4);
  FUN_ram_0008baa0(param_2,1,5);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007ce6e  addi -0x60,sp,sp
ram:0007ce72  st.w lp,0x5c[sp]
ram:0007ce76  st.w r28,0x58[sp]
ram:0007ce7a  st.w r29,0x54[sp]
ram:0007ce7e  mov r7,r28
ram:0007ce80  movea 0x114,r0,r6
ram:0007ce84  movea 0x1,sp,r7
ram:0007ce88  mov 0x2,r8
ram:0007ce8a  jarl 0x0006aa30,lp
ram:0007ce8e  cmp r0,r10
ram:0007ce90  movea 0x116,r0,r6
ram:0007ce94  movea 0x4,sp,r7
ram:0007ce98  mov 0x4,r8
ram:0007ce9a  jarl 0x0006aa30,lp
ram:0007ce9e  cmp r0,r10
ram:0007cea0  movea 0x4,sp,r16
ram:0007cea4  addi 0x3,r16,r17
ram:0007cea8  ld.bu 0x0[r17],r15
ram:0007ceac  mov r15,r14
ram:0007ceae  sar 0x4,r14
ram:0007ceb0  addi 0x30,r14,r13
ram:0007ceb4  mov r13,r12
ram:0007ceb6  zxb r12
ram:0007ceb8  st.b r12,0x8[sp]
ram:0007cebc  movea 0x8,sp,r10
ram:0007cec0  addi 0x1,r10,r11
ram:0007cec4  movea 0x4,sp,r16
ram:0007cec8  addi 0x3,r16,r17
ram:0007cecc  ld.bu 0x0[r17],r15
ram:0007ced0  andi 0xf,r15,r14
ram:0007ced4  addi 0x30,r14,r13
ram:0007ced8  mov r13,r12
ram:0007ceda  zxb r12
ram:0007cedc  st.b r12,0x0[r11]
ram:0007cee0  movea 0x8,sp,r10
ram:0007cee4  addi 0x2,r10,r11
ram:0007cee8  movea 0x2e,r0,r17
ram:0007ceec  st.b r17,0x0[r11]
ram:0007cef0  movea 0x8,sp,r15
ram:0007cef4  addi 0x3,r15,r16
ram:0007cef8  movea 0x4,sp,r13
ram:0007cefc  addi 0x2,r13,r14
ram:0007cf00  ld.bu 0x0[r14],r12
ram:0007cf04  mov r12,r11
ram:0007cf06  sar 0x4,r11
ram:0007cf08  addi 0x30,r11,r10
ram:0007cf0c  mov r10,r17
ram:0007cf0e  zxb r17
ram:0007cf10  st.b r17,0x0[r16]
ram:0007cf14  movea 0x8,sp,r15
ram:0007cf18  addi 0x4,r15,r16
ram:0007cf1c  movea 0x4,sp,r13
ram:0007cf20  addi 0x2,r13,r14
ram:0007cf24  ld.bu 0x0[r14],r12
ram:0007cf28  andi 0xf,r12,r11
ram:0007cf2c  addi 0x30,r11,r10
ram:0007cf30  mov r10,r17
ram:0007cf32  zxb r17
ram:0007cf34  st.b r17,0x0[r16]
ram:0007cf38  movea 0x8,sp,r15
ram:0007cf3c  addi 0x5,r15,r16
ram:0007cf40  movea 0x2e,r0,r14
ram:0007cf44  st.b r14,0x0[r16]
ram:0007cf48  movea 0x8,sp,r12
ram:0007cf4c  addi 0x6,r12,r13
ram:0007cf50  ld.bu 0x4[sp],r11
ram:0007cf54  mov r11,r10
ram:0007cf56  sar 0x4,r10
ram:0007cf58  addi 0x30,r10,r17
ram:0007cf5c  mov r17,r16
ram:0007cf5e  zxb r16
ram:0007cf60  st.b r16,0x0[r13]
ram:0007cf64  movea 0x8,sp,r14
ram:0007cf68  addi 0x7,r14,r15
ram:0007cf6c  ld.bu 0x4[sp],r13
ram:0007cf70  andi 0xf,r13,r12
ram:0007cf74  addi 0x30,r12,r11
ram:0007cf78  mov r11,r10
ram:0007cf7a  zxb r10
ram:0007cf7c  st.b r10,0x0[r15]
ram:0007cf80  movea 0x8,sp,r16
ram:0007cf84  addi 0x8,r16,r17
ram:0007cf88  movea 0x4,sp,r14
ram:0007cf8c  addi 0x1,r14,r15
ram:0007cf90  ld.bu 0x0[r15],r13
ram:0007cf94  mov r13,r12
ram:0007cf96  sar 0x4,r12
ram:0007cf98  addi 0x30,r12,r11
ram:0007cf9c  mov r11,r10
ram:0007cf9e  zxb r10
ram:0007cfa0  st.b r10,0x0[r17]
ram:0007cfa4  movea 0x8,sp,r16
ram:0007cfa8  addi 0x9,r16,r17
ram:0007cfac  movea 0x4,sp,r14
ram:0007cfb0  addi 0x1,r14,r15
ram:0007cfb4  ld.bu 0x0[r15],r13
ram:0007cfb8  andi 0xf,r13,r12
ram:0007cfbc  addi 0x30,r12,r11
ram:0007cfc0  mov r11,r10
ram:0007cfc2  zxb r10
ram:0007cfc4  st.b r10,0x0[r17]
ram:0007cfc8  movea 0x1,sp,r16
ram:0007cfcc  addi 0x2,r16,r17
ram:0007cfd0  st.b r0,0x0[r17]
ram:0007cfd4  movea 0x8,sp,r14
ram:0007cfd8  addi 0xa,r14,r15
ram:0007cfdc  st.b r0,0x0[r15]
ram:0007cfe0  movea 0x14,sp,r29
ram:0007cfe4  mov r29,r6
ram:0007cfe6  mov 0xd53f8,r7
ram:0007cfec  movea 0x1,sp,r8
ram:0007cff0  jarl 0x000bcaae,lp
ram:0007cff4  jarl 0x000a4d40,lp
ram:0007cff8  mov r29,r6
ram:0007cffa  mov r29,r8
ram:0007cffc  mov r10,r9
ram:0007cffe  mov 0xd53ec,r7
ram:0007d004  jarl 0x000bcaae,lp
ram:0007d008  mov r29,r6
ram:0007d00a  mov r29,r8
ram:0007d00c  mov 0xd53fc,r7
ram:0007d012  mov 0xd5404,r9
ram:0007d018  jarl 0x000bcaae,lp
ram:0007d01c  mov r29,r6
ram:0007d01e  mov r29,r8
ram:0007d020  mov 0xd53fc,r7
ram:0007d026  movea 0x8,sp,r9
ram:0007d02a  jarl 0x000bcaae,lp
ram:0007d02e  mov r28,r6
ram:0007d030  mov 0x0,r7
ram:0007d032  mov 0x0,r8
ram:0007d034  jarl 0x0008b59a,lp
ram:0007d038  mov r28,r6
ram:0007d03a  mov 0xd53f4,r7
ram:0007d040  jarl 0x0008b94c,lp
ram:0007d044  mov r28,r6
ram:0007d046  mov 0x1,r7
ram:0007d048  mov 0x5,r8
ram:0007d04a  jarl 0x0008baa0,lp
ram:0007d04e  mov r28,r6
ram:0007d050  mov r29,r7
ram:0007d052  jarl 0x0008b94c,lp
ram:0007d056  ld.w 0x5c[sp],lp
ram:0007d05a  ld.w 0x54[sp],r29
ram:0007d05e  ld.w 0x58[sp],r28
ram:0007d062  addi 0x60,sp,sp
ram:0007d066  jmp [lp]
*/
