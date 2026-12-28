// dpid_02_clock @ ram:00032818  (336 bytes)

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
ram:00032818  add -0x10,sp
ram:0003281a  st.w lp,0xc[sp]
ram:0003281e  st.w r28,0x8[sp]
ram:00032822  st.w r29,0x4[sp]
ram:00032826  mov r6,r29
ram:00032828  cmp r0,r29
ram:0003282a  bne 0x00032830
ram:0003282c  jr 0x00032956
ram:00032830  LAB_ram_00032830: mov r29,r6
ram:00032832  mov 0x0,r7
ram:00032834  mov 0x7,r8
ram:00032836  jarl 0x000aad42,lp
ram:0003283a  mov 0x1084748,r6
ram:00032840  jarl 0x00035e26,lp
ram:00032844  st.b r10,0x0[r29]
ram:00032848  mov 0x1084748,r6
ram:0003284e  jarl 0x00035e32,lp
ram:00032852  cmp r0,r10
ram:00032854  be 0x0003285c
ram:00032856  mov r29,r17
ram:00032858  set1 0x4,0x0[r17]
ram:0003285c  LAB_ram_0003285c: mov 0x1084748,r6
ram:00032862  jarl 0x00035e3e,lp
ram:00032866  cmp r0,r10
ram:00032868  be 0x00032870
ram:0003286a  mov r29,r16
ram:0003286c  set1 0x5,0x0[r16]
ram:00032870  LAB_ram_00032870: mov 0x1084748,r6
ram:00032876  jarl 0x00035e4a,lp
ram:0003287a  cmp r0,r10
ram:0003287c  be 0x00032884
ram:0003287e  mov r29,r15
ram:00032880  set1 0x6,0x0[r15]
ram:00032884  LAB_ram_00032884: movhi 0x108,r0,r14
ram:00032888  ld.bu 0x475c[r14],r14
ram:0003288c  cmp r0,r14
ram:0003288e  be 0x0003289a
ram:00032890  addi 0x1,r29,r13
ram:00032894  mov r13,r12
ram:00032896  set1 0x0,0x0[r12]
ram:0003289a  LAB_ram_0003289a: movhi 0x108,r0,r11
ram:0003289e  ld.bu 0x475d[r11],r11
ram:000328a2  cmp r0,r11
ram:000328a4  be 0x000328b0
ram:000328a6  addi 0x1,r29,r10
ram:000328aa  mov r10,r17
ram:000328ac  set1 0x1,0x0[r17]
ram:000328b0  LAB_ram_000328b0: movhi 0x108,r0,r16
ram:000328b4  ld.bu 0x4760[r16],r16
ram:000328b8  cmp r0,r16
ram:000328ba  be 0x000328c6
ram:000328bc  addi 0x1,r29,r15
ram:000328c0  mov r15,r14
ram:000328c2  set1 0x2,0x0[r14]
ram:000328c6  LAB_ram_000328c6: movhi 0x108,r0,r13
ram:000328ca  ld.bu 0x4761[r13],r13
ram:000328ce  cmp r0,r13
ram:000328d0  be 0x000328dc
ram:000328d2  addi 0x1,r29,r12
ram:000328d6  mov r12,r11
ram:000328d8  set1 0x3,0x0[r11]
ram:000328dc  LAB_ram_000328dc: mov 0x1084758,r6
ram:000328e2  jarl 0x00032b64,lp
ram:000328e6  cmp r0,r10
ram:000328e8  be 0x000328f4
ram:000328ea  addi 0x1,r29,r10
ram:000328ee  mov r10,r17
ram:000328f0  set1 0x4,0x0[r17]
ram:000328f4  LAB_ram_000328f4: addi 0x2,r29,r28
ram:000328f8  mov 0x1084758,r6
ram:000328fe  jarl 0x00035ae0,lp
ram:00032902  st.b r10,0x0[r28]
ram:00032906  addi 0x3,r29,r28
ram:0003290a  mov 0x1084748,r6
ram:00032910  jarl 0x00035e92,lp
ram:00032914  zxb r10
ram:00032916  st.b r10,0x0[r28]
ram:0003291a  addi 0x4,r29,r28
ram:0003291e  mov 0x1084748,r6
ram:00032924  jarl 0x00035e86,lp
ram:00032928  zxb r10
ram:0003292a  st.b r10,0x0[r28]
ram:0003292e  movea 0x1,sp,r6
ram:00032932  movea 0x2,sp,r7
ram:00032936  movea 0x3,sp,r8
ram:0003293a  jarl 0x000a98c2,lp
ram:0003293e  addi 0x5,r29,r16
ram:00032942  ld.bu 0x1[sp],r15
ram:00032946  st.b r15,0x0[r16]
ram:0003294a  addi 0x6,r29,r14
ram:0003294e  ld.bu 0x2[sp],r13
ram:00032952  st.b r13,0x0[r14]
ram:00032956  LAB_ram_00032956: ld.w 0xc[sp],lp
ram:0003295a  ld.w 0x4[sp],r29
ram:0003295e  ld.w 0x8[sp],r28
ram:00032962  addi 0x10,sp,sp
ram:00032966  jmp [lp]
*/
