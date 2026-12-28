// FUN_ram_00025f8a @ ram:00025f8a  (208 bytes)

void FUN_ram_00025f8a(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0100018f != '\0') {
    DAT_ram_0100018f = '\0';
    DAT_ram_0104630b = DAT_ram_0104630b | 0x60;
  }
  if (((DAT_ram_0104630b & 0x40) != 0) || ((DAT_ram_0104630b & 0x20) != 0)) {
    DAT_ram_0104630b = DAT_ram_0104630b & 0x9f;
    FUN_ram_0003a3a2(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025f8a  addi -0x14,sp,sp
ram:00025f8e  st.w lp,0x10[sp]
ram:00025f92  movhi 0x100,r0,r17
ram:00025f96  ld.bu 0x18f[r17],r17
ram:00025f9a  cmp r0,r17
ram:00025f9c  be 0x00025fc8
ram:00025f9e  mov 0x0,r19
ram:00025fa0  movhi 0x100,r0,r1
ram:00025fa4  st.b r19,0x18f[r1]
ram:00025fa8  mov 0x10462f9,r15
ram:00025fae  addi 0x12,r15,r16
ram:00025fb2  mov r16,r14
ram:00025fb4  set1 0x6,0x0[r14]
ram:00025fb8  mov 0x10462f9,r12
ram:00025fbe  addi 0x12,r12,r13
ram:00025fc2  mov r13,r11
ram:00025fc4  set1 0x5,0x0[r11]
ram:00025fc8  LAB_ram_00025fc8: mov 0x10462f9,r17
ram:00025fce  addi 0x12,r17,r10
ram:00025fd2  ld.bu 0x0[r10],r15
ram:00025fd6  andi 0x40,r15,r16
ram:00025fda  cmp r0,r16
ram:00025fdc  bne 0x00025ff4
ram:00025fde  mov 0x10462f9,r13
ram:00025fe4  addi 0x12,r13,r14
ram:00025fe8  ld.bu 0x0[r14],r11
ram:00025fec  andi 0x20,r11,r12
ram:00025ff0  cmp r0,r12
ram:00025ff2  be 0x0002602c
ram:00025ff4  LAB_ram_00025ff4: mov 0x10462f9,r17
ram:00025ffa  addi 0x12,r17,r10
ram:00025ffe  ld.bu 0x0[r10],r16
ram:00026002  andi 0xbf,r16,r16
ram:00026006  st.b r16,0x0[r10]
ram:0002600a  mov 0x10462f9,r14
ram:00026010  addi 0x12,r14,r15
ram:00026014  ld.bu 0x0[r15],r13
ram:00026018  andi 0xdf,r13,r13
ram:0002601c  st.b r13,0x0[r15]
ram:00026020  movea 0xab,r0,r6
ram:00026024  mov 0x0,r7
ram:00026026  mov 0x0,r8
ram:00026028  jarl 0x0003a3a2,lp
ram:0002602c  LAB_ram_0002602c: movea 0x800,r0,r12
ram:00026030  st.h r12,0x8[sp]
ram:00026034  mov 0x8,r11
ram:00026036  st.w r11,0x4[sp]
ram:0002603a  mov 0x4,r10
ram:0002603c  st.w r10,0xc[sp]
ram:00026040  movea 0x0,sp,r7
ram:00026044  movea 0xbf,r0,r6
ram:00026048  movea 0x10,r0,r8
ram:0002604c  jarl 0x0003a250,lp
ram:00026050  ld.w 0x10[sp],lp
ram:00026054  addi 0x14,sp,sp
ram:00026058  jmp [lp]
*/
