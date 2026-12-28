// diag_28 @ ram:0001be8e  (158 bytes)

/* SID 28 handler */

undefined4 diag_28(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01003150 + 8) == 1) {
    if (DAT_ram_01003178 == '\0') {
      FUN_ram_00023f6c(4);
      DAT_ram_01003176 = 1;
      DAT_ram_01003177 = 1;
      FUN_ram_0003edd0();
      DAT_ram_01003166 = 0x1f9;
      *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
      DAT_ram_0100319c = 1;
      DAT_ram_010031a3 = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x222;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001be8e  add -0x4,sp
ram:0001be90  st.w lp,0x0[sp]
ram:0001be94  movhi 0x100,r0,r17
ram:0001be98  ld.w 0x3150[r17],r17
ram:0001be9c  ld.hu 0x8[r17],r16
ram:0001bea0  cmp 0x1,r16
ram:0001bea2  be 0x0001beaa
ram:0001bea4  movea 0x212,r0,r11
ram:0001bea8  br 0x0001bf22
ram:0001beaa  LAB_ram_0001beaa: movhi 0x100,r0,r15
ram:0001beae  ld.bu 0x3178[r15],r15
ram:0001beb2  cmp r0,r15
ram:0001beb4  be 0x0001bebc
ram:0001beb6  movea 0x222,r0,r11
ram:0001beba  br 0x0001bf22
ram:0001bebc  LAB_ram_0001bebc: mov 0x4,r6
ram:0001bebe  jarl 0x00023f6c,lp
ram:0001bec2  mov 0x1,r14
ram:0001bec4  movhi 0x100,r0,r1
ram:0001bec8  st.b r14,0x3176[r1]
ram:0001becc  mov 0x1,r13
ram:0001bece  movhi 0x100,r0,r1
ram:0001bed2  st.b r13,0x3177[r1]
ram:0001bed6  jarl 0x0003edd0,lp
ram:0001beda  movea 0x1f9,r0,r12
ram:0001bede  movhi 0x100,r0,r1
ram:0001bee2  st.h r12,0x3166[r1]
ram:0001bee6  movhi 0x100,r0,r11
ram:0001beea  ld.w 0x3198[r11],r11
ram:0001beee  movhi 0x100,r0,r10
ram:0001bef2  ld.w 0x3150[r10],r10
ram:0001bef6  ld.w 0x4[r10],r17
ram:0001befa  ld.bu 0x0[r17],r16
ram:0001befe  ori 0x40,r16,r15
ram:0001bf02  mov r15,r14
ram:0001bf04  zxb r14
ram:0001bf06  st.b r14,0x0[r11]
ram:0001bf0a  mov 0x1,r13
ram:0001bf0c  movhi 0x100,r0,r1
ram:0001bf10  st.h r13,0x319c[r1]
ram:0001bf14  mov 0x1,r12
ram:0001bf16  movhi 0x100,r0,r1
ram:0001bf1a  st.b r12,0x31a3[r1]
ram:0001bf1e  movea 0x300,r0,r11
ram:0001bf22  LAB_ram_0001bf22: mov r11,r10
ram:0001bf24  ld.w 0x0[sp],lp
ram:0001bf28  add 0x4,sp
ram:0001bf2a  jmp [lp]
*/
