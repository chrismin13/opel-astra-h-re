// dpid_02_clock @ ram:00032806  (336 bytes)

/* DPID with clock settings, offsets and local hour and minute */

void dpid_02_clock(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte bStack_f;
  byte bStack_e;
  undefined1 uStack_d;
  
  if (param_1 != (byte *)0x0) {
    memset(param_1,0,7);
    bVar1 = clock_max_rds_diff(&clock_settings);
    *param_1 = bVar1;
    iVar2 = clock_cfg_auto(&clock_settings);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x10;
    }
    iVar2 = clock_cfg_rds(&clock_settings);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x20;
    }
    iVar2 = clock_cfg_gps(&clock_settings);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x40;
    }
    if (DAT_ram_0108475c != '\0') {
      param_1[1] = param_1[1] | 1;
    }
    if (DAT_ram_0108475d != '\0') {
      param_1[1] = param_1[1] | 2;
    }
    if (DAT_ram_01084760 != '\0') {
      param_1[1] = param_1[1] | 4;
    }
    if (DAT_ram_01084761 != '\0') {
      param_1[1] = param_1[1] | 8;
    }
    iVar2 = ClockDate_IsSynced(&clock_object);
    if (iVar2 != 0) {
      param_1[1] = param_1[1] | 0x10;
    }
    bVar1 = clock_rds_country(&clock_object);
    param_1[2] = bVar1;
    bVar1 = clock_offset_hour(&clock_settings);
    param_1[3] = bVar1;
    bVar1 = clock_offset_min(&clock_settings);
    param_1[4] = bVar1;
    clock_get_time(&bStack_f,&bStack_e,&uStack_d);
    param_1[5] = bStack_f;
    param_1[6] = bStack_e;
  }
  return;
}


/* ---- disassembly ----
ram:00032806  add -0x10,sp
ram:00032808  st.w lp,0xc[sp]
ram:0003280c  st.w r28,0x8[sp]
ram:00032810  st.w r29,0x4[sp]
ram:00032814  mov r6,r29
ram:00032816  cmp r0,r29
ram:00032818  bne 0x0003281e
ram:0003281a  jr 0x00032944
ram:0003281e  LAB_ram_0003281e: mov r29,r6
ram:00032820  mov 0x0,r7
ram:00032822  mov 0x7,r8
ram:00032824  jarl 0x000a9e92,lp
ram:00032828  mov 0x1084748,r6
ram:0003282e  jarl 0x00035e14,lp
ram:00032832  st.b r10,0x0[r29]
ram:00032836  mov 0x1084748,r6
ram:0003283c  jarl 0x00035e20,lp
ram:00032840  cmp r0,r10
ram:00032842  be 0x0003284a
ram:00032844  mov r29,r17
ram:00032846  set1 0x4,0x0[r17]
ram:0003284a  LAB_ram_0003284a: mov 0x1084748,r6
ram:00032850  jarl 0x00035e2c,lp
ram:00032854  cmp r0,r10
ram:00032856  be 0x0003285e
ram:00032858  mov r29,r16
ram:0003285a  set1 0x5,0x0[r16]
ram:0003285e  LAB_ram_0003285e: mov 0x1084748,r6
ram:00032864  jarl 0x00035e38,lp
ram:00032868  cmp r0,r10
ram:0003286a  be 0x00032872
ram:0003286c  mov r29,r15
ram:0003286e  set1 0x6,0x0[r15]
ram:00032872  LAB_ram_00032872: movhi 0x108,r0,r14
ram:00032876  ld.bu 0x475c[r14],r14
ram:0003287a  cmp r0,r14
ram:0003287c  be 0x00032888
ram:0003287e  addi 0x1,r29,r13
ram:00032882  mov r13,r12
ram:00032884  set1 0x0,0x0[r12]
ram:00032888  LAB_ram_00032888: movhi 0x108,r0,r11
ram:0003288c  ld.bu 0x475d[r11],r11
ram:00032890  cmp r0,r11
ram:00032892  be 0x0003289e
ram:00032894  addi 0x1,r29,r10
ram:00032898  mov r10,r17
ram:0003289a  set1 0x1,0x0[r17]
ram:0003289e  LAB_ram_0003289e: movhi 0x108,r0,r16
ram:000328a2  ld.bu 0x4760[r16],r16
ram:000328a6  cmp r0,r16
ram:000328a8  be 0x000328b4
ram:000328aa  addi 0x1,r29,r15
ram:000328ae  mov r15,r14
ram:000328b0  set1 0x2,0x0[r14]
ram:000328b4  LAB_ram_000328b4: movhi 0x108,r0,r13
ram:000328b8  ld.bu 0x4761[r13],r13
ram:000328bc  cmp r0,r13
ram:000328be  be 0x000328ca
ram:000328c0  addi 0x1,r29,r12
ram:000328c4  mov r12,r11
ram:000328c6  set1 0x3,0x0[r11]
ram:000328ca  LAB_ram_000328ca: mov 0x1084758,r6
ram:000328d0  jarl 0x00032b52,lp
ram:000328d4  cmp r0,r10
ram:000328d6  be 0x000328e2
ram:000328d8  addi 0x1,r29,r10
ram:000328dc  mov r10,r17
ram:000328de  set1 0x4,0x0[r17]
ram:000328e2  LAB_ram_000328e2: addi 0x2,r29,r28
ram:000328e6  mov 0x1084758,r6
ram:000328ec  jarl 0x00035ace,lp
ram:000328f0  st.b r10,0x0[r28]
ram:000328f4  addi 0x3,r29,r28
ram:000328f8  mov 0x1084748,r6
ram:000328fe  jarl 0x00035e80,lp
ram:00032902  zxb r10
ram:00032904  st.b r10,0x0[r28]
ram:00032908  addi 0x4,r29,r28
ram:0003290c  mov 0x1084748,r6
ram:00032912  jarl 0x00035e74,lp
ram:00032916  zxb r10
ram:00032918  st.b r10,0x0[r28]
ram:0003291c  movea 0x1,sp,r6
ram:00032920  movea 0x2,sp,r7
ram:00032924  movea 0x3,sp,r8
ram:00032928  jarl 0x000a8a10,lp
ram:0003292c  addi 0x5,r29,r16
ram:00032930  ld.bu 0x1[sp],r15
ram:00032934  st.b r15,0x0[r16]
ram:00032938  addi 0x6,r29,r14
ram:0003293c  ld.bu 0x2[sp],r13
ram:00032940  st.b r13,0x0[r14]
ram:00032944  LAB_ram_00032944: ld.w 0xc[sp],lp
ram:00032948  ld.w 0x4[sp],r29
ram:0003294c  ld.w 0x8[sp],r28
ram:00032950  addi 0x10,sp,sp
ram:00032954  jmp [lp]
*/
