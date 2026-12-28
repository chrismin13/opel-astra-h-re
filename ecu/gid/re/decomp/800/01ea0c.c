// FUN_ram_0001ea0c @ ram:0001ea0c  (154 bytes)

void FUN_ram_0001ea0c(void)

{
  DAT_ram_01003354 = 1;
  DAT_ram_0100334c = 0xffff;
  DAT_ram_01003355 = 1;
  DAT_ram_01003356 = 1;
  DAT_ram_01003362 = 1;
  DAT_ram_01003358 = 1;
  DAT_ram_01003365 = 1;
  DAT_ram_01003346 = 0x1f9;
  DAT_ram_01003348 = 800;
  DAT_ram_01003340 = 1;
  DAT_ram_01003338 = 2;
  *DAT_ram_01003370 = 0x74;
  DAT_ram_01003374 = 1;
  DAT_ram_0100337b = 1;
  return;
}


/* ---- disassembly ----
ram:0001ea0c  mov 0x1,r17
ram:0001ea0e  movhi 0x100,r0,r1
ram:0001ea12  st.b r17,0x3354[r1]
ram:0001ea16  ori 0xffff,r0,r16
ram:0001ea1a  movhi 0x100,r0,r1
ram:0001ea1e  st.h r16,0x334c[r1]
ram:0001ea22  mov 0x1,r15
ram:0001ea24  movhi 0x100,r0,r1
ram:0001ea28  st.b r15,0x3355[r1]
ram:0001ea2c  mov 0x1,r14
ram:0001ea2e  movhi 0x100,r0,r1
ram:0001ea32  st.b r14,0x3356[r1]
ram:0001ea36  mov 0x1,r13
ram:0001ea38  movhi 0x100,r0,r1
ram:0001ea3c  st.b r13,0x3362[r1]
ram:0001ea40  mov 0x1,r12
ram:0001ea42  movhi 0x100,r0,r1
ram:0001ea46  st.b r12,0x3358[r1]
ram:0001ea4a  mov 0x1,r11
ram:0001ea4c  movhi 0x100,r0,r1
ram:0001ea50  st.b r11,0x3365[r1]
ram:0001ea54  movea 0x1f9,r0,r10
ram:0001ea58  movhi 0x100,r0,r1
ram:0001ea5c  st.h r10,0x3346[r1]
ram:0001ea60  movea 0x320,r0,r17
ram:0001ea64  movhi 0x100,r0,r1
ram:0001ea68  st.h r17,0x3348[r1]
ram:0001ea6c  mov 0x1,r16
ram:0001ea6e  movhi 0x100,r0,r1
ram:0001ea72  st.w r16,0x3340[r1]
ram:0001ea76  mov 0x2,r15
ram:0001ea78  movhi 0x100,r0,r1
ram:0001ea7c  st.w r15,0x3338[r1]
ram:0001ea80  movhi 0x100,r0,r14
ram:0001ea84  ld.w 0x3370[r14],r14
ram:0001ea88  movea 0x74,r0,r13
ram:0001ea8c  st.b r13,0x0[r14]
ram:0001ea90  mov 0x1,r12
ram:0001ea92  movhi 0x100,r0,r1
ram:0001ea96  st.h r12,0x3374[r1]
ram:0001ea9a  mov 0x1,r11
ram:0001ea9c  movhi 0x100,r0,r1
ram:0001eaa0  st.b r11,0x337b[r1]
ram:0001eaa4  jmp [lp]
*/
