// nm_config_task @ ram:000126a6  (594 bytes)

/* A successor that did not answer twice is struck from the node list; reports list changes; own bit
   0x40 is off while asleep */

void nm_config_task(void)

{
  if ((DAT_ram_010838fd & 4) != 0) {
    if (((&DAT_ram_000bbfc2)[(int)(uint)DAT_ram_010838dc >> 4] & DAT_ram_0108390c) == 0) {
      if ((int)(uint)DAT_ram_010838dc >> 4 != 6) {
        DAT_ram_0108390c = DAT_ram_0108390c | (&DAT_ram_000bbfc2)[(int)(uint)DAT_ram_010838dc >> 4];
      }
    }
    else {
      DAT_ram_0108390c = DAT_ram_0108390c & ~(&DAT_ram_000bbfc2)[(int)(uint)DAT_ram_010838dc >> 4];
      DAT_ram_01083906 = DAT_ram_01083906 & ~(&DAT_ram_000bbfc2)[(int)(uint)DAT_ram_010838dc >> 4];
      DAT_ram_0108390a = DAT_ram_0108390a | (&DAT_ram_000bbfc2)[(int)(uint)DAT_ram_010838dc >> 4];
      DAT_ram_0108390e = DAT_ram_0108390e | (&DAT_ram_000bbfc2)[(int)(uint)DAT_ram_010838dc >> 4];
      nm_on_node_lost(DAT_ram_0108390a);
    }
  }
  if (((DAT_ram_01083906 & DAT_ram_01083916) == DAT_ram_01083916) &&
     ((DAT_ram_01083905 & DAT_ram_01083910) == DAT_ram_01083910)) {
    DAT_ram_010838fd = DAT_ram_010838fd | 0x80;
  }
  else {
    DAT_ram_010838fd = DAT_ram_010838fd & 0x7f;
  }
  if ((DAT_ram_010838ff & 0x40) == 0) {
    DAT_ram_01083906 = DAT_ram_01083906 | DAT_ram_000bbfce;
  }
  else {
    DAT_ram_01083906 = DAT_ram_01083906 & ~DAT_ram_000bbfce;
  }
  if (DAT_ram_01083908 != DAT_ram_01083906) {
    nm_on_config_changed(DAT_ram_01083906);
  }
  DAT_ram_01083908 = DAT_ram_01083906;
  return;
}


/* ---- disassembly ----
ram:000126a6  add -0x4,sp
ram:000126a8  st.w lp,0x0[sp]
ram:000126ac  movhi 0x108,r0,r1
ram:000126b0  tst1 0x2,0x38fd[r1]
ram:000126b4  bne 0x000126ba
ram:000126b6  jr 0x00012820
ram:000126ba  LAB_ram_000126ba: movhi 0x108,r0,r17
ram:000126be  ld.hu 0x390c[r17],r17
ram:000126c2  movhi 0x108,r0,r16
ram:000126c6  ld.bu 0x38dc[r16],r16
ram:000126ca  mov r16,r15
ram:000126cc  sar 0x4,r15
ram:000126ce  andi 0xf,r15,r14
ram:000126d2  mov r14,r12
ram:000126d4  shl 0x1,r12
ram:000126d6  mov r12,r13
ram:000126d8  mov 0xbbfc2,r10
ram:000126de  mov r13,r11
ram:000126e0  add r10,r11
ram:000126e2  ld.hu 0x0[r11],r16
ram:000126e6  mov r16,r15
ram:000126e8  and r17,r15
ram:000126ea  cmp r0,r15
ram:000126ec  be 0x000127d6
ram:000126ee  movhi 0x108,r0,r14
ram:000126f2  ld.bu 0x38dc[r14],r14
ram:000126f6  mov r14,r13
ram:000126f8  sar 0x4,r13
ram:000126fa  andi 0xf,r13,r12
ram:000126fe  mov r12,r10
ram:00012700  shl 0x1,r10
ram:00012702  mov r10,r11
ram:00012704  mov 0xbbfc2,r16
ram:0001270a  mov r11,r17
ram:0001270c  add r16,r17
ram:0001270e  ld.hu 0x0[r17],r15
ram:00012712  not r15,r14
ram:00012714  mov 0x10838fc,r10
ram:0001271a  ld.hu 0x10[r10],r13
ram:0001271e  and r14,r13
ram:00012720  st.h r13,0x10[r10]
ram:00012724  movhi 0x108,r0,r12
ram:00012728  ld.bu 0x38dc[r12],r12
ram:0001272c  mov r12,r11
ram:0001272e  sar 0x4,r11
ram:00012730  andi 0xf,r11,r10
ram:00012734  mov r10,r16
ram:00012736  shl 0x1,r16
ram:00012738  mov r16,r17
ram:0001273a  mov 0xbbfc2,r14
ram:00012740  mov r17,r15
ram:00012742  add r14,r15
ram:00012744  ld.hu 0x0[r15],r13
ram:00012748  not r13,r12
ram:0001274a  mov 0x10838fc,r10
ram:00012750  ld.hu 0xa[r10],r11
ram:00012754  and r12,r11
ram:00012756  st.h r11,0xa[r10]
ram:0001275a  movhi 0x108,r0,r10
ram:0001275e  ld.bu 0x38dc[r10],r10
ram:00012762  mov r10,r17
ram:00012764  sar 0x4,r17
ram:00012766  andi 0xf,r17,r16
ram:0001276a  mov r16,r14
ram:0001276c  shl 0x1,r14
ram:0001276e  mov r14,r15
ram:00012770  mov 0xbbfc2,r12
ram:00012776  mov r15,r13
ram:00012778  add r12,r13
ram:0001277a  ld.hu 0x0[r13],r11
ram:0001277e  mov r11,r10
ram:00012780  mov 0x10838fc,r11
ram:00012786  ld.hu 0xe[r11],r17
ram:0001278a  or r10,r17
ram:0001278c  st.h r17,0xe[r11]
ram:00012790  movhi 0x108,r0,r16
ram:00012794  ld.bu 0x38dc[r16],r16
ram:00012798  mov r16,r15
ram:0001279a  sar 0x4,r15
ram:0001279c  andi 0xf,r15,r14
ram:000127a0  mov r14,r12
ram:000127a2  shl 0x1,r12
ram:000127a4  mov r12,r13
ram:000127a6  mov 0xbbfc2,r10
ram:000127ac  mov r13,r11
ram:000127ae  add r10,r11
ram:000127b0  ld.hu 0x0[r11],r17
ram:000127b4  mov r17,r16
ram:000127b6  mov 0x10838fc,r10
ram:000127bc  ld.hu 0x12[r10],r15
ram:000127c0  or r16,r15
ram:000127c2  st.h r15,0x12[r10]
ram:000127c6  movhi 0x108,r0,r14
ram:000127ca  ld.hu 0x390a[r14],r14
ram:000127ce  mov r14,r6
ram:000127d0  jarl 0x0000a0ac,lp
ram:000127d4  br 0x00012820
ram:000127d6  LAB_ram_000127d6: movhi 0x108,r0,r13
ram:000127da  ld.bu 0x38dc[r13],r13
ram:000127de  mov r13,r12
ram:000127e0  sar 0x4,r12
ram:000127e2  andi 0xf,r12,r11
ram:000127e6  cmp 0x6,r11
ram:000127e8  be 0x00012820
ram:000127ea  movhi 0x108,r0,r10
ram:000127ee  ld.bu 0x38dc[r10],r10
ram:000127f2  mov r10,r17
ram:000127f4  sar 0x4,r17
ram:000127f6  andi 0xf,r17,r16
ram:000127fa  mov r16,r14
ram:000127fc  shl 0x1,r14
ram:000127fe  mov r14,r15
ram:00012800  mov 0xbbfc2,r12
ram:00012806  mov r15,r13
ram:00012808  add r12,r13
ram:0001280a  ld.hu 0x0[r13],r11
ram:0001280e  mov r11,r10
ram:00012810  mov 0x10838fc,r11
ram:00012816  ld.hu 0x10[r11],r17
ram:0001281a  or r10,r17
ram:0001281c  st.h r17,0x10[r11]
ram:00012820  LAB_ram_00012820: movhi 0x108,r0,r16
ram:00012824  ld.hu 0x3916[r16],r16
ram:00012828  movhi 0x108,r0,r15
ram:0001282c  ld.hu 0x3906[r15],r15
ram:00012830  mov r15,r14
ram:00012832  and r16,r14
ram:00012834  movhi 0x108,r0,r13
ram:00012838  ld.hu 0x3916[r13],r13
ram:0001283c  cmp r13,r14
ram:0001283e  bne 0x0001286a
ram:00012840  movhi 0x108,r0,r12
ram:00012844  ld.bu 0x3910[r12],r12
ram:00012848  movhi 0x108,r0,r11
ram:0001284c  ld.bu 0x3905[r11],r11
ram:00012850  mov r11,r10
ram:00012852  and r12,r10
ram:00012854  movhi 0x108,r0,r17
ram:00012858  ld.bu 0x3910[r17],r17
ram:0001285c  cmp r17,r10
ram:0001285e  bne 0x0001286a
ram:00012860  movhi 0x108,r0,r1
ram:00012864  set1 0x7,0x38fd[r1]
ram:00012868  br 0x00012872
ram:0001286a  LAB_ram_0001286a: movhi 0x108,r0,r1
ram:0001286e  clr1 0x7,0x38fd[r1]
ram:00012872  LAB_ram_00012872: movhi 0x108,r0,r1
ram:00012876  tst1 0x6,0x38ff[r1]
ram:0001287a  bne 0x0001289e
ram:0001287c  mov 0xbbfc2,r15
ram:00012882  addi 0xc,r15,r16
ram:00012886  ld.hu 0x0[r16],r14
ram:0001288a  mov r14,r13
ram:0001288c  mov 0x10838fc,r10
ram:00012892  ld.hu 0xa[r10],r12
ram:00012896  or r13,r12
ram:00012898  st.h r12,0xa[r10]
ram:0001289c  br 0x000128be
ram:0001289e  LAB_ram_0001289e: mov 0xbbfc2,r10
ram:000128a4  addi 0xc,r10,r11
ram:000128a8  ld.hu 0x0[r11],r17
ram:000128ac  not r17,r16
ram:000128ae  mov 0x10838fc,r10
ram:000128b4  ld.hu 0xa[r10],r15
ram:000128b8  and r16,r15
ram:000128ba  st.h r15,0xa[r10]
ram:000128be  LAB_ram_000128be: movhi 0x108,r0,r14
ram:000128c2  ld.hu 0x3908[r14],r14
ram:000128c6  movhi 0x108,r0,r13
ram:000128ca  ld.hu 0x3906[r13],r13
ram:000128ce  cmp r13,r14
ram:000128d0  be 0x000128e0
ram:000128d2  movhi 0x108,r0,r12
ram:000128d6  ld.hu 0x3906[r12],r12
ram:000128da  mov r12,r6
ram:000128dc  jarl 0x0000a0ee,lp
ram:000128e0  LAB_ram_000128e0: movhi 0x108,r0,r11
ram:000128e4  ld.hu 0x3906[r11],r11
ram:000128e8  movhi 0x108,r0,r1
ram:000128ec  st.h r11,0x3908[r1]
ram:000128f0  ld.w 0x0[sp],lp
ram:000128f4  add 0x4,sp
ram:000128f6  jmp [lp]
*/
