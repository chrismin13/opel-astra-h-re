// FuBC_on_bc_button @ ram:00074326  (384 bytes)

/* Steps the test pages */

void FuBC_on_bc_button(int param_1)

{
  undefined4 uVar1;
  undefined *local_40 [4];
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  int aiStack_24 [4];
  undefined1 *local_14;
  int local_10;
  int local_c;
  
  aiStack_24[0] = param_1 + 0x1e38;
  aiStack_24[1] = param_1 + 0x489c;
  aiStack_24[2] = param_1 + 0x5424;
  aiStack_24[3] = param_1 + 0x5fac;
  local_14 = &LAB_ram_0000824c + param_1;
  local_10 = param_1 + 0x6b34;
  local_c = param_1 + 0x76bc;
  local_40[0] = test_page_names;
  local_40[1] = PTR_s_Heater_ram_000d488c_ram_000d4848;
  local_40[2] = PTR_s_Dimming_ram_000d4894_ram_000d484c;
  local_40[3] = PTR_s_CLOCK_ram_000d489c_ram_000d4850;
  puStack_30 = PTR_DAT_ram_000d48a4_ram_000d4854;
  puStack_2c = PTR_DAT_ram_000d48a8_ram_000d4858;
  puStack_28 = PTR_DAT_ram_000d48ab_ram_000d485c;
  if (*(char *)(param_1 + 0x8dd5) == '\0') {
    *(undefined1 *)(param_1 + 0x8dd5) = 1;
  }
  else if (*(int *)(param_1 + 0x8dd8) == 6) {
    *(undefined4 *)(param_1 + 0x8dd8) = 0;
  }
  else {
    *(int *)(param_1 + 0x8dd8) = *(int *)(param_1 + 0x8dd8) + 1;
  }
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("Activate FU BC - Test mode %s\n",local_40[*(int *)(param_1 + 0x8dd8)]);
  FUN_ram_000741fe(param_1,aiStack_24[*(int *)(param_1 + 0x8dd8)]);
  return;
}


/* ---- disassembly ----
ram:00074326  addi -0x40,sp,sp
ram:0007432a  st.w lp,0x3c[sp]
ram:0007432e  st.w r29,0x38[sp]
ram:00074332  mov r6,r29
ram:00074334  movea 0x1e38,r29,r17
ram:00074338  st.w r17,0x1c[sp]
ram:0007433c  movea 0x1c,sp,r15
ram:00074340  addi 0x4,r15,r16
ram:00074344  movea 0x489c,r29,r14
ram:00074348  st.w r14,0x0[r16]
ram:0007434c  movea 0x1c,sp,r12
ram:00074350  addi 0x8,r12,r13
ram:00074354  movea 0x5424,r29,r11
ram:00074358  st.w r11,0x0[r13]
ram:0007435c  movea 0x1c,sp,r17
ram:00074360  addi 0xc,r17,r10
ram:00074364  movea 0x5fac,r29,r16
ram:00074368  st.w r16,0x0[r10]
ram:0007436c  movea 0x1c,sp,r14
ram:00074370  addi 0x10,r14,r15
ram:00074374  movhi 0x1,r29,r13
ram:00074378  movea -0x7db4,r13,r13
ram:0007437c  st.w r13,0x0[r15]
ram:00074380  movea 0x1c,sp,r11
ram:00074384  addi 0x14,r11,r12
ram:00074388  movea 0x6b34,r29,r10
ram:0007438c  st.w r10,0x0[r12]
ram:00074390  movea 0x1c,sp,r16
ram:00074394  addi 0x18,r16,r17
ram:00074398  movea 0x76bc,r29,r15
ram:0007439c  st.w r15,0x0[r17]
ram:000743a0  mov 0xd4844,r14
ram:000743a6  movea 0x0,sp,r13
ram:000743aa  ld.w 0x0[r14],r12
ram:000743ae  st.w r12,0x0[r13]
ram:000743b2  ld.w 0x4[r14],r11
ram:000743b6  st.w r11,0x4[r13]
ram:000743ba  ld.w 0x8[r14],r10
ram:000743be  st.w r10,0x8[r13]
ram:000743c2  ld.w 0xc[r14],r17
ram:000743c6  st.w r17,0xc[r13]
ram:000743ca  ld.w 0x10[r14],r16
ram:000743ce  st.w r16,0x10[r13]
ram:000743d2  ld.w 0x14[r14],r15
ram:000743d6  st.w r15,0x14[r13]
ram:000743da  ld.w 0x18[r14],r10
ram:000743de  st.w r10,0x18[r13]
ram:000743e2  movhi 0x1,r29,r18
ram:000743e6  movea -0x722b,r18,r18
ram:000743ea  ld.bu 0x0[r18],r14
ram:000743ee  cmp r0,r14
ram:000743f0  be 0x0007442e
ram:000743f2  movhi 0x1,r29,r18
ram:000743f6  movea -0x7228,r18,r18
ram:000743fa  ld.w 0x0[r18],r13
ram:000743fe  cmp 0x6,r13
ram:00074400  bne 0x00074410
ram:00074402  movhi 0x1,r29,r18
ram:00074406  movea -0x7228,r18,r18
ram:0007440a  st.w r0,0x0[r18]
ram:0007440e  br 0x0007443c
ram:00074410  LAB_ram_00074410: movhi 0x1,r29,r18
ram:00074414  movea -0x7228,r18,r18
ram:00074418  ld.w 0x0[r18],r11
ram:0007441c  addi 0x1,r11,r12
ram:00074420  movhi 0x1,r29,r18
ram:00074424  movea -0x7228,r18,r18
ram:00074428  st.w r12,0x0[r18]
ram:0007442c  br 0x0007443c
ram:0007442e  LAB_ram_0007442e: mov 0x1,r10
ram:00074430  movhi 0x1,r29,r18
ram:00074434  movea -0x722b,r18,r18
ram:00074438  st.b r10,0x0[r18]
ram:0007443c  LAB_ram_0007443c: ld.w 0x5c[r29],r6
ram:00074440  jarl 0x0002e9d0,lp
ram:00074444  mov r10,r6
ram:00074446  mov 0x8,r7
ram:00074448  jarl 0x0002ea64,lp
ram:0007444c  movhi 0x1,r29,r18
ram:00074450  movea -0x7228,r18,r18
ram:00074454  ld.w 0x0[r18],r15
ram:00074458  mov r15,r16
ram:0007445a  shl 0x2,r16
ram:0007445c  mov r16,r17
ram:0007445e  movea 0x0,sp,r13
ram:00074462  mov r17,r14
ram:00074464  add r13,r14
ram:00074466  ld.w 0x0[r14],r7
ram:0007446a  mov 0xd4860,r6
ram:00074470  jarl 0x0002eac0,lp
ram:00074474  mov r29,r6
ram:00074476  movhi 0x1,r29,r18
ram:0007447a  movea -0x7228,r18,r18
ram:0007447e  ld.w 0x0[r18],r10
ram:00074482  mov r10,r11
ram:00074484  shl 0x2,r11
ram:00074486  mov r11,r12
ram:00074488  movea 0x1c,sp,r16
ram:0007448c  mov r12,r17
ram:0007448e  add r16,r17
ram:00074490  ld.w 0x0[r17],r7
ram:00074494  jarl 0x000741fe,lp
ram:00074498  ld.w 0x3c[sp],lp
ram:0007449c  ld.w 0x38[sp],r29
ram:000744a0  addi 0x40,sp,sp
ram:000744a4  jmp [lp]
*/
