// FUN_ram_00025f52 @ ram:00025f52  (208 bytes)

void FUN_ram_00025f52(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0100018f != '\0') {
    DAT_ram_0100018f = '\0';
    DAT_ram_010459df = DAT_ram_010459df | 0x60;
  }
  if (((DAT_ram_010459df & 0x40) != 0) || ((DAT_ram_010459df & 0x20) != 0)) {
    DAT_ram_010459df = DAT_ram_010459df & 0x9f;
    FUN_ram_0003a638(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025f52  addi -0x14,sp,sp
ram:00025f56  st.w lp,0x10[sp]
ram:00025f5a  movhi 0x100,r0,r17
ram:00025f5e  ld.bu 0x18f[r17],r17
ram:00025f62  cmp r0,r17
ram:00025f64  be 0x00025f90
ram:00025f66  mov 0x0,r19
ram:00025f68  movhi 0x100,r0,r1
ram:00025f6c  st.b r19,0x18f[r1]
ram:00025f70  mov 0x10459cd,r15
ram:00025f76  addi 0x12,r15,r16
ram:00025f7a  mov r16,r14
ram:00025f7c  set1 0x6,0x0[r14]
ram:00025f80  mov 0x10459cd,r12
ram:00025f86  addi 0x12,r12,r13
ram:00025f8a  mov r13,r11
ram:00025f8c  set1 0x5,0x0[r11]
ram:00025f90  LAB_ram_00025f90: mov 0x10459cd,r17
ram:00025f96  addi 0x12,r17,r10
ram:00025f9a  ld.bu 0x0[r10],r15
ram:00025f9e  andi 0x40,r15,r16
ram:00025fa2  cmp r0,r16
ram:00025fa4  bne 0x00025fbc
ram:00025fa6  mov 0x10459cd,r13
ram:00025fac  addi 0x12,r13,r14
ram:00025fb0  ld.bu 0x0[r14],r11
ram:00025fb4  andi 0x20,r11,r12
ram:00025fb8  cmp r0,r12
ram:00025fba  be 0x00025ff4
ram:00025fbc  LAB_ram_00025fbc: mov 0x10459cd,r17
ram:00025fc2  addi 0x12,r17,r10
ram:00025fc6  ld.bu 0x0[r10],r16
ram:00025fca  andi 0xbf,r16,r16
ram:00025fce  st.b r16,0x0[r10]
ram:00025fd2  mov 0x10459cd,r14
ram:00025fd8  addi 0x12,r14,r15
ram:00025fdc  ld.bu 0x0[r15],r13
ram:00025fe0  andi 0xdf,r13,r13
ram:00025fe4  st.b r13,0x0[r15]
ram:00025fe8  movea 0xab,r0,r6
ram:00025fec  mov 0x0,r7
ram:00025fee  mov 0x0,r8
ram:00025ff0  jarl 0x0003a638,lp
ram:00025ff4  LAB_ram_00025ff4: movea 0x800,r0,r12
ram:00025ff8  st.h r12,0x8[sp]
ram:00025ffc  mov 0x8,r11
ram:00025ffe  st.w r11,0x4[sp]
ram:00026002  mov 0x4,r10
ram:00026004  st.w r10,0xc[sp]
ram:00026008  movea 0x0,sp,r7
ram:0002600c  movea 0xbf,r0,r6
ram:00026010  movea 0x10,r0,r8
ram:00026014  jarl 0x0003a4e6,lp
ram:00026018  ld.w 0x10[sp],lp
ram:0002601c  addi 0x14,sp,sp
ram:00026020  jmp [lp]
*/
