// FUN_ram_00009e68 @ ram:00009e68  (232 bytes)

void FUN_ram_00009e68(void)

{
  int iVar1;
  byte bStack_7;
  short sStack_6;
  
  if ((((DAT_ram_0104570c & 3) == 2) &&
      ((iVar1 = FUN_ram_000a65d0(), 2 < iVar1 || ((DAT_ram_0104570c & 0x10) != 0)))) ||
     (((DAT_ram_0104570c & 3) != 2 && ((DAT_ram_0104570c & 0x80) != 0)))) {
    FUN_ram_00009f50();
  }
  if ((((DAT_ram_0104570c & 3) != 2) && (iVar1 = FUN_ram_000a65d0(), iVar1 < 3)) &&
     ((DAT_ram_0104570c & 0x10) == 0)) {
    FUN_ram_00009f8c();
  }
  bStack_7 = (byte)(((uint)DAT_ram_0104570c << 0x1c) >> 0x1f);
  if (bStack_7 != DAT_ram_0100000a) {
    DAT_ram_0100000a = bStack_7;
    FUN_ram_0003a3a2(0x116,&bStack_7,1);
  }
  sStack_6 = DAT_ram_0104570e;
  if (DAT_ram_0104570e != DAT_ram_01000008) {
    DAT_ram_01000008 = DAT_ram_0104570e;
    FUN_ram_0003a3a2(0x118,&sStack_6,2);
  }
  return;
}


/* ---- disassembly ----
ram:00009e68  add -0x8,sp
ram:00009e6a  st.w lp,0x4[sp]
ram:00009e6e  movhi 0x104,r0,r17
ram:00009e72  ld.b 0x570c[r17],r17
ram:00009e76  andi 0x3,r17,r17
ram:00009e7a  cmp 0x2,r17
ram:00009e7c  bne 0x00009e90
ram:00009e7e  jarl 0x000a65d0,lp
ram:00009e82  cmp 0x2,r10
ram:00009e84  bgt 0x00009eaa
ram:00009e86  movhi 0x104,r0,r1
ram:00009e8a  tst1 0x4,0x570c[r1]
ram:00009e8e  bne 0x00009eaa
ram:00009e90  LAB_ram_00009e90: movhi 0x104,r0,r16
ram:00009e94  ld.b 0x570c[r16],r16
ram:00009e98  andi 0x3,r16,r16
ram:00009e9c  cmp 0x2,r16
ram:00009e9e  be 0x00009eae
ram:00009ea0  movhi 0x104,r0,r1
ram:00009ea4  tst1 0x7,0x570c[r1]
ram:00009ea8  be 0x00009eae
ram:00009eaa  LAB_ram_00009eaa: jarl 0x00009f50,lp
ram:00009eae  LAB_ram_00009eae: movhi 0x104,r0,r15
ram:00009eb2  ld.b 0x570c[r15],r15
ram:00009eb6  andi 0x3,r15,r15
ram:00009eba  cmp 0x2,r15
ram:00009ebc  be 0x00009ed4
ram:00009ebe  jarl 0x000a65d0,lp
ram:00009ec2  cmp 0x2,r10
ram:00009ec4  bgt 0x00009ed4
ram:00009ec6  movhi 0x104,r0,r1
ram:00009eca  tst1 0x4,0x570c[r1]
ram:00009ece  bne 0x00009ed4
ram:00009ed0  jarl 0x00009f8c,lp
ram:00009ed4  LAB_ram_00009ed4: movhi 0x104,r0,r14
ram:00009ed8  ld.bu 0x570c[r14],r14
ram:00009edc  mov r14,r13
ram:00009ede  shl 0x1c,r13
ram:00009ee0  shr 0x1f,r13
ram:00009ee2  mov r13,r14
ram:00009ee4  st.b r14,0x1[sp]
ram:00009ee8  ld.bu 0x1[sp],r12
ram:00009eec  movhi 0x100,r0,r11
ram:00009ef0  ld.bu 0xa[r11],r11
ram:00009ef4  cmp r11,r12
ram:00009ef6  be 0x00009f12
ram:00009ef8  ld.bu 0x1[sp],r19
ram:00009efc  movhi 0x100,r0,r1
ram:00009f00  st.b r19,0xa[r1]
ram:00009f04  movea 0x116,r0,r6
ram:00009f08  movea 0x1,sp,r7
ram:00009f0c  mov 0x1,r8
ram:00009f0e  jarl 0x0003a3a2,lp
ram:00009f12  LAB_ram_00009f12: movhi 0x104,r0,r10
ram:00009f16  ld.hu 0x570e[r10],r10
ram:00009f1a  st.h r10,0x2[sp]
ram:00009f1e  ld.hu 0x2[sp],r17
ram:00009f22  movhi 0x100,r0,r16
ram:00009f26  ld.hu 0x8[r16],r16
ram:00009f2a  cmp r16,r17
ram:00009f2c  be 0x00009f48
ram:00009f2e  ld.hu 0x2[sp],r19
ram:00009f32  movhi 0x100,r0,r1
ram:00009f36  st.h r19,0x8[r1]
ram:00009f3a  movea 0x2,sp,r7
ram:00009f3e  movea 0x118,r0,r6
ram:00009f42  mov 0x2,r8
ram:00009f44  jarl 0x0003a3a2,lp
ram:00009f48  LAB_ram_00009f48: ld.w 0x4[sp],lp
ram:00009f4c  add 0x8,sp
ram:00009f4e  jmp [lp]
*/
