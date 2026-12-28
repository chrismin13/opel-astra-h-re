// FUN_ram_00025e60 @ ram:00025e60  (232 bytes)

void FUN_ram_00025e60(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0100018e != '\0') {
    DAT_ram_0100018e = '\0';
    DAT_ram_0104630d = DAT_ram_0104630d | 0x60;
  }
  if ((DAT_ram_0104630d & 0x20) != 0) {
    DAT_ram_0104630d = DAT_ram_0104630d & 0xdf;
    FUN_ram_0003a3a2(0x8a,0,1);
    cs_post_message(0xcf,0,1);
  }
  if ((DAT_ram_0104630d & 0x40) != 0) {
    DAT_ram_0104630d = DAT_ram_0104630d & 0xbf;
    FUN_ram_0003a3a2(0x10c,0,1);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025e60  addi -0x14,sp,sp
ram:00025e64  st.w lp,0x10[sp]
ram:00025e68  movhi 0x100,r0,r17
ram:00025e6c  ld.bu 0x18e[r17],r17
ram:00025e70  cmp r0,r17
ram:00025e72  be 0x00025e9e
ram:00025e74  mov 0x0,r19
ram:00025e76  movhi 0x100,r0,r1
ram:00025e7a  st.b r19,0x18e[r1]
ram:00025e7e  mov 0x10462f9,r15
ram:00025e84  addi 0x14,r15,r16
ram:00025e88  mov r16,r14
ram:00025e8a  set1 0x5,0x0[r14]
ram:00025e8e  mov 0x10462f9,r12
ram:00025e94  addi 0x14,r12,r13
ram:00025e98  mov r13,r11
ram:00025e9a  set1 0x6,0x0[r11]
ram:00025e9e  LAB_ram_00025e9e: mov 0x10462f9,r17
ram:00025ea4  addi 0x14,r17,r10
ram:00025ea8  ld.bu 0x0[r10],r15
ram:00025eac  andi 0x20,r15,r16
ram:00025eb0  cmp r0,r16
ram:00025eb2  be 0x00025ee2
ram:00025eb4  mov 0x10462f9,r13
ram:00025eba  addi 0x14,r13,r14
ram:00025ebe  ld.bu 0x0[r14],r12
ram:00025ec2  andi 0xdf,r12,r12
ram:00025ec6  st.b r12,0x0[r14]
ram:00025eca  movea 0x8a,r0,r6
ram:00025ece  mov 0x0,r7
ram:00025ed0  mov 0x1,r8
ram:00025ed2  jarl 0x0003a3a2,lp
ram:00025ed6  movea 0xcf,r0,r6
ram:00025eda  mov 0x0,r7
ram:00025edc  mov 0x1,r8
ram:00025ede  jarl 0x0003a250,lp
ram:00025ee2  LAB_ram_00025ee2: mov 0x10462f9,r10
ram:00025ee8  addi 0x14,r10,r11
ram:00025eec  ld.bu 0x0[r11],r16
ram:00025ef0  andi 0x40,r16,r17
ram:00025ef4  cmp r0,r17
ram:00025ef6  be 0x00025f1a
ram:00025ef8  mov 0x10462f9,r14
ram:00025efe  addi 0x14,r14,r15
ram:00025f02  ld.bu 0x0[r15],r13
ram:00025f06  andi 0xbf,r13,r13
ram:00025f0a  st.b r13,0x0[r15]
ram:00025f0e  movea 0x10c,r0,r6
ram:00025f12  mov 0x0,r7
ram:00025f14  mov 0x1,r8
ram:00025f16  jarl 0x0003a3a2,lp
ram:00025f1a  LAB_ram_00025f1a: movea 0x800,r0,r12
ram:00025f1e  st.h r12,0x8[sp]
ram:00025f22  mov 0x8,r11
ram:00025f24  st.w r11,0x4[sp]
ram:00025f28  mov 0x2,r10
ram:00025f2a  st.w r10,0xc[sp]
ram:00025f2e  movea 0x0,sp,r7
ram:00025f32  movea 0xbf,r0,r6
ram:00025f36  movea 0x10,r0,r8
ram:00025f3a  jarl 0x0003a250,lp
ram:00025f3e  ld.w 0x10[sp],lp
ram:00025f42  addi 0x14,sp,sp
ram:00025f46  jmp [lp]
*/
