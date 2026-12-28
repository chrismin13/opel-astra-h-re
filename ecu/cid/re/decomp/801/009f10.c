// nm_app_step @ ram:00009f10  (232 bytes)

/* Every 10 ms: keeps the bus active while IVLAN state > 2 or a remote request (0x506 b3 bit 2) is
   present, otherwise indicates sleep; posts messages 0x116 (limp home) and 0x118 (new node list) */

void nm_app_step(void)

{
  int iVar1;
  byte bStack_7;
  short sStack_6;
  
  if ((((DAT_ram_010d48d8 & 3) == 2) &&
      ((iVar1 = pm_get_power_state(), 2 < iVar1 || ((DAT_ram_010d48d8 & 0x10) != 0)))) ||
     (((DAT_ram_010d48d8 & 3) != 2 && ((DAT_ram_010d48d8 & 0x80) != 0)))) {
    nm_set_active();
  }
  if ((((DAT_ram_010d48d8 & 3) != 2) && (iVar1 = pm_get_power_state(), iVar1 < 3)) &&
     ((DAT_ram_010d48d8 & 0x10) == 0)) {
    nm_set_sleep_ind();
  }
  bStack_7 = (byte)(((uint)DAT_ram_010d48d8 << 0x1c) >> 0x1f);
  if (bStack_7 != DAT_ram_0108000a) {
    DAT_ram_0108000a = bStack_7;
    cs_post_message(0x116,&bStack_7,1);
  }
  sStack_6 = nm_nodes_present;
  if (nm_nodes_present != DAT_ram_01080008) {
    DAT_ram_01080008 = nm_nodes_present;
    cs_post_message(0x118,&sStack_6,2);
  }
  return;
}


/* ---- disassembly ----
ram:00009f10  add -0x8,sp
ram:00009f12  st.w lp,0x4[sp]
ram:00009f16  movhi 0x10d,r0,r17
ram:00009f1a  ld.b 0x48d8[r17],r17
ram:00009f1e  andi 0x3,r17,r17
ram:00009f22  cmp 0x2,r17
ram:00009f24  bne 0x00009f38
ram:00009f26  jarl 0x000a45c2,lp
ram:00009f2a  cmp 0x2,r10
ram:00009f2c  bgt 0x00009f52
ram:00009f2e  movhi 0x10d,r0,r1
ram:00009f32  tst1 0x4,0x48d8[r1]
ram:00009f36  bne 0x00009f52
ram:00009f38  LAB_ram_00009f38: movhi 0x10d,r0,r16
ram:00009f3c  ld.b 0x48d8[r16],r16
ram:00009f40  andi 0x3,r16,r16
ram:00009f44  cmp 0x2,r16
ram:00009f46  be 0x00009f56
ram:00009f48  movhi 0x10d,r0,r1
ram:00009f4c  tst1 0x7,0x48d8[r1]
ram:00009f50  be 0x00009f56
ram:00009f52  LAB_ram_00009f52: jarl 0x00009ff8,lp
ram:00009f56  LAB_ram_00009f56: movhi 0x10d,r0,r15
ram:00009f5a  ld.b 0x48d8[r15],r15
ram:00009f5e  andi 0x3,r15,r15
ram:00009f62  cmp 0x2,r15
ram:00009f64  be 0x00009f7c
ram:00009f66  jarl 0x000a45c2,lp
ram:00009f6a  cmp 0x2,r10
ram:00009f6c  bgt 0x00009f7c
ram:00009f6e  movhi 0x10d,r0,r1
ram:00009f72  tst1 0x4,0x48d8[r1]
ram:00009f76  bne 0x00009f7c
ram:00009f78  jarl 0x0000a034,lp
ram:00009f7c  LAB_ram_00009f7c: movhi 0x10d,r0,r14
ram:00009f80  ld.bu 0x48d8[r14],r14
ram:00009f84  mov r14,r13
ram:00009f86  shl 0x1c,r13
ram:00009f88  shr 0x1f,r13
ram:00009f8a  mov r13,r14
ram:00009f8c  st.b r14,0x1[sp]
ram:00009f90  ld.bu 0x1[sp],r12
ram:00009f94  movhi 0x108,r0,r11
ram:00009f98  ld.bu 0xa[r11],r11
ram:00009f9c  cmp r11,r12
ram:00009f9e  be 0x00009fba
ram:00009fa0  ld.bu 0x1[sp],r19
ram:00009fa4  movhi 0x108,r0,r1
ram:00009fa8  st.b r19,0xa[r1]
ram:00009fac  movea 0x116,r0,r6
ram:00009fb0  movea 0x1,sp,r7
ram:00009fb4  mov 0x1,r8
ram:00009fb6  jarl 0x00039c00,lp
ram:00009fba  LAB_ram_00009fba: movhi 0x10d,r0,r10
ram:00009fbe  ld.hu 0x48da[r10],r10
ram:00009fc2  st.h r10,0x2[sp]
ram:00009fc6  ld.hu 0x2[sp],r17
ram:00009fca  movhi 0x108,r0,r16
ram:00009fce  ld.hu 0x8[r16],r16
ram:00009fd2  cmp r16,r17
ram:00009fd4  be 0x00009ff0
ram:00009fd6  ld.hu 0x2[sp],r19
ram:00009fda  movhi 0x108,r0,r1
ram:00009fde  st.h r19,0x8[r1]
ram:00009fe2  movea 0x2,sp,r7
ram:00009fe6  movea 0x118,r0,r6
ram:00009fea  mov 0x2,r8
ram:00009fec  jarl 0x00039c00,lp
ram:00009ff0  LAB_ram_00009ff0: ld.w 0x4[sp],lp
ram:00009ff4  add 0x8,sp
ram:00009ff6  jmp [lp]
*/
