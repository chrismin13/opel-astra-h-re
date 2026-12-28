// FUN_ram_0006fd3a @ ram:0006fd3a  (316 bytes)

void FUN_ram_0006fd3a(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010022d0)[DAT_ram_01002303] != 0) {
    FUN_ram_0006ea0e((&DAT_ram_010022d0)[DAT_ram_01002303]);
    (&DAT_ram_010022d0)[DAT_ram_01002303] = 0;
    *(undefined4 *)(&DAT_ram_010022e8 + (uint)DAT_ram_01002303 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010022d0)[uVar1] != 0) {
      DAT_ram_01002303 = (byte)uVar1;
      DAT_ram_0100230c = *(undefined4 *)(&DAT_ram_010022d0)[uVar1];
      DAT_ram_01002310 = *(undefined2 *)((&DAT_ram_010022d0)[uVar1] + 4);
      DAT_ram_01002308 = *(undefined2 *)((&DAT_ram_010022d0)[uVar1] + 4);
      FUN_ram_00022a5e(&DAT_ram_01071430,&DAT_ram_01002308);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006fd3a  add -0x4,sp
ram:0006fd3c  st.w lp,0x0[sp]
ram:0006fd40  movhi 0x100,r0,r15
ram:0006fd44  ld.bu 0x2303[r15],r15
ram:0006fd48  mov r15,r16
ram:0006fd4a  shl 0x2,r16
ram:0006fd4c  mov r16,r17
ram:0006fd4e  mov 0x10022d0,r13
ram:0006fd54  mov r17,r14
ram:0006fd56  add r13,r14
ram:0006fd58  ld.w 0x0[r14],r12
ram:0006fd5c  cmp r0,r12
ram:0006fd5e  be 0x0006fdb8
ram:0006fd60  movhi 0x100,r0,r17
ram:0006fd64  ld.bu 0x2303[r17],r17
ram:0006fd68  mov r17,r10
ram:0006fd6a  shl 0x2,r10
ram:0006fd6c  mov r10,r11
ram:0006fd6e  mov 0x10022d0,r15
ram:0006fd74  mov r11,r16
ram:0006fd76  add r15,r16
ram:0006fd78  ld.w 0x0[r16],r6
ram:0006fd7c  jarl 0x0006ea0e,lp
ram:0006fd80  movhi 0x100,r0,r12
ram:0006fd84  ld.bu 0x2303[r12],r12
ram:0006fd88  mov r12,r13
ram:0006fd8a  shl 0x2,r13
ram:0006fd8c  mov r13,r14
ram:0006fd8e  mov 0x10022d0,r10
ram:0006fd94  mov r14,r11
ram:0006fd96  add r10,r11
ram:0006fd98  st.w r0,0x0[r11]
ram:0006fd9c  movhi 0x100,r0,r15
ram:0006fda0  ld.bu 0x2303[r15],r15
ram:0006fda4  mov r15,r16
ram:0006fda6  shl 0x2,r16
ram:0006fda8  mov r16,r17
ram:0006fdaa  mov 0x10022e8,r13
ram:0006fdb0  mov r17,r14
ram:0006fdb2  add r13,r14
ram:0006fdb4  st.w r0,0x0[r14]
ram:0006fdb8  LAB_ram_0006fdb8: mov 0x0,r13
ram:0006fdba  LAB_ram_0006fdba: mov r13,r11
ram:0006fdbc  shl 0x2,r11
ram:0006fdbe  mov r11,r12
ram:0006fdc0  mov 0x10022d0,r17
ram:0006fdc6  mov r12,r10
ram:0006fdc8  add r17,r10
ram:0006fdca  ld.w 0x0[r10],r16
ram:0006fdce  cmp r0,r16
ram:0006fdd0  be 0x0006fe64
ram:0006fdd2  movhi 0x100,r0,r1
ram:0006fdd6  st.b r13,0x2303[r1]
ram:0006fdda  movhi 0x100,r0,r13
ram:0006fdde  ld.bu 0x2303[r13],r13
ram:0006fde2  mov r13,r14
ram:0006fde4  shl 0x2,r14
ram:0006fde6  mov r14,r15
ram:0006fde8  mov 0x10022d0,r11
ram:0006fdee  mov r15,r12
ram:0006fdf0  add r11,r12
ram:0006fdf2  ld.w 0x0[r12],r10
ram:0006fdf6  ld.w 0x0[r10],r17
ram:0006fdfa  movhi 0x100,r0,r1
ram:0006fdfe  st.w r17,0x230c[r1]
ram:0006fe02  movhi 0x100,r0,r14
ram:0006fe06  ld.bu 0x2303[r14],r14
ram:0006fe0a  mov r14,r15
ram:0006fe0c  shl 0x2,r15
ram:0006fe0e  mov r15,r16
ram:0006fe10  mov 0x10022d0,r12
ram:0006fe16  mov r16,r13
ram:0006fe18  add r12,r13
ram:0006fe1a  ld.w 0x0[r13],r11
ram:0006fe1e  ld.hu 0x4[r11],r10
ram:0006fe22  movhi 0x100,r0,r1
ram:0006fe26  st.h r10,0x2310[r1]
ram:0006fe2a  movhi 0x100,r0,r15
ram:0006fe2e  ld.bu 0x2303[r15],r15
ram:0006fe32  mov r15,r16
ram:0006fe34  shl 0x2,r16
ram:0006fe36  mov r16,r17
ram:0006fe38  mov 0x10022d0,r13
ram:0006fe3e  mov r17,r14
ram:0006fe40  add r13,r14
ram:0006fe42  ld.w 0x0[r14],r12
ram:0006fe46  ld.hu 0x4[r12],r11
ram:0006fe4a  movhi 0x100,r0,r1
ram:0006fe4e  st.h r11,0x2308[r1]
ram:0006fe52  mov 0x1071430,r6
ram:0006fe58  mov 0x1002308,r7
ram:0006fe5e  jarl 0x00022a5e,lp
ram:0006fe62  br 0x0006fe6e
ram:0006fe64  LAB_ram_0006fe64: add 0x1,r13
ram:0006fe66  zxb r13
ram:0006fe68  mov r13,r10
ram:0006fe6a  cmp 0x2,r10
ram:0006fe6c  bc 0x0006fdba
ram:0006fe6e  LAB_ram_0006fe6e: ld.w 0x0[sp],lp
ram:0006fe72  add 0x4,sp
ram:0006fe74  jmp [lp]
*/
