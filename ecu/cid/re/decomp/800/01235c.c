// nm_reset @ ram:0001235c  (450 bytes)

/* MS-CAN network management to start values */

void nm_reset(void)

{
  uint uVar1;
  
  DAT_ram_010838fc = 1;
  DAT_ram_010838fd = 0;
  DAT_ram_010838fe = DAT_ram_010838fe & 0xe0;
  DAT_ram_010838ff = DAT_ram_010838ff & 0x3f;
  DAT_ram_01083902 = 0;
  DAT_ram_01083903 = 0;
  DAT_ram_01083908 = 0;
  DAT_ram_0108390a = 0;
  DAT_ram_01083911 = 0;
  DAT_ram_01083918 = 0;
  DAT_ram_01083914 = 0;
  DAT_ram_0108390c = 0;
  DAT_ram_01083916 = 0;
  DAT_ram_01083910 = 0;
  DAT_ram_01083901 = 0;
  DAT_ram_01083904 = 0;
  uVar1 = 0;
  do {
    (&DAT_ram_010838e8)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  DAT_ram_010838f4 = 0;
  if (DAT_ram_010838f5 != '\0') {
    nm_on_remote_vn(0);
  }
  DAT_ram_010838f5 = 0;
  DAT_ram_010838fd = DAT_ram_010838fd & 0xef;
  if (DAT_ram_010d4c3a != 0) {
    nm_on_remote(0);
    DAT_ram_010d4c3a = (byte)(((uint)DAT_ram_010838fd << 0x1b) >> 0x1f);
  }
  return;
}


/* ---- disassembly ----
ram:0001235c  add -0x4,sp
ram:0001235e  st.w lp,0x0[sp]
ram:00012362  movhi 0x108,r0,r1
ram:00012366  set1 0x0,0x38fc[r1]
ram:0001236a  movhi 0x108,r0,r1
ram:0001236e  clr1 0x1,0x38fc[r1]
ram:00012372  movhi 0x108,r0,r1
ram:00012376  clr1 0x2,0x38fc[r1]
ram:0001237a  movhi 0x108,r0,r1
ram:0001237e  clr1 0x3,0x38fc[r1]
ram:00012382  movhi 0x108,r0,r1
ram:00012386  clr1 0x4,0x38fc[r1]
ram:0001238a  movhi 0x108,r0,r1
ram:0001238e  clr1 0x5,0x38fc[r1]
ram:00012392  movhi 0x108,r0,r1
ram:00012396  clr1 0x6,0x38fc[r1]
ram:0001239a  movhi 0x108,r0,r1
ram:0001239e  clr1 0x7,0x38fc[r1]
ram:000123a2  movhi 0x108,r0,r1
ram:000123a6  clr1 0x0,0x38fd[r1]
ram:000123aa  movhi 0x108,r0,r1
ram:000123ae  clr1 0x1,0x38fd[r1]
ram:000123b2  movhi 0x108,r0,r1
ram:000123b6  clr1 0x2,0x38fd[r1]
ram:000123ba  movhi 0x108,r0,r1
ram:000123be  clr1 0x3,0x38fd[r1]
ram:000123c2  movhi 0x108,r0,r1
ram:000123c6  clr1 0x4,0x38fd[r1]
ram:000123ca  movhi 0x108,r0,r1
ram:000123ce  clr1 0x5,0x38fd[r1]
ram:000123d2  movhi 0x108,r0,r1
ram:000123d6  clr1 0x6,0x38fd[r1]
ram:000123da  movhi 0x108,r0,r1
ram:000123de  clr1 0x7,0x38fd[r1]
ram:000123e2  movhi 0x108,r0,r1
ram:000123e6  clr1 0x0,0x38fe[r1]
ram:000123ea  movhi 0x108,r0,r1
ram:000123ee  clr1 0x1,0x38fe[r1]
ram:000123f2  movhi 0x108,r0,r1
ram:000123f6  clr1 0x2,0x38fe[r1]
ram:000123fa  movhi 0x108,r0,r1
ram:000123fe  clr1 0x3,0x38fe[r1]
ram:00012402  movhi 0x108,r0,r1
ram:00012406  clr1 0x4,0x38fe[r1]
ram:0001240a  movhi 0x108,r0,r1
ram:0001240e  clr1 0x6,0x38ff[r1]
ram:00012412  movhi 0x108,r0,r1
ram:00012416  clr1 0x7,0x38ff[r1]
ram:0001241a  movhi 0x108,r0,r1
ram:0001241e  st.b r0,0x3902[r1]
ram:00012422  movhi 0x108,r0,r1
ram:00012426  st.b r0,0x3903[r1]
ram:0001242a  movhi 0x108,r0,r1
ram:0001242e  st.h r0,0x3908[r1]
ram:00012432  movhi 0x108,r0,r1
ram:00012436  st.h r0,0x390a[r1]
ram:0001243a  movhi 0x108,r0,r1
ram:0001243e  st.b r0,0x3911[r1]
ram:00012442  movhi 0x108,r0,r1
ram:00012446  st.h r0,0x3918[r1]
ram:0001244a  movhi 0x108,r0,r1
ram:0001244e  st.b r0,0x3914[r1]
ram:00012452  movhi 0x108,r0,r1
ram:00012456  st.h r0,0x390c[r1]
ram:0001245a  movhi 0x108,r0,r1
ram:0001245e  st.h r0,0x3916[r1]
ram:00012462  movhi 0x108,r0,r1
ram:00012466  st.b r0,0x3910[r1]
ram:0001246a  movhi 0x108,r0,r1
ram:0001246e  st.b r0,0x3901[r1]
ram:00012472  movhi 0x108,r0,r1
ram:00012476  st.b r0,0x3904[r1]
ram:0001247a  mov 0x0,r10
ram:0001247c  LAB_ram_0001247c: mov 0x10838e8,r16
ram:00012482  mov r10,r17
ram:00012484  add r16,r17
ram:00012486  st.b r0,0x0[r17]
ram:0001248a  add 0x1,r10
ram:0001248c  zxb r10
ram:0001248e  mov r10,r15
ram:00012490  cmp 0x4,r15
ram:00012492  bc 0x0001247c
ram:00012494  movhi 0x108,r0,r1
ram:00012498  st.b r0,0x38f4[r1]
ram:0001249c  movhi 0x108,r0,r14
ram:000124a0  ld.bu 0x38f5[r14],r14
ram:000124a4  movhi 0x108,r0,r13
ram:000124a8  ld.bu 0x38f4[r13],r13
ram:000124ac  cmp r13,r14
ram:000124ae  be 0x000124be
ram:000124b0  movhi 0x108,r0,r12
ram:000124b4  ld.bu 0x38f4[r12],r12
ram:000124b8  mov r12,r6
ram:000124ba  jarl 0x00024334,lp
ram:000124be  LAB_ram_000124be: movhi 0x108,r0,r1
ram:000124c2  st.b r0,0x38f5[r1]
ram:000124c6  movhi 0x108,r0,r1
ram:000124ca  clr1 0x4,0x38fd[r1]
ram:000124ce  movhi 0x10d,r0,r11
ram:000124d2  ld.bu 0x4c3a[r11],r11
ram:000124d6  movhi 0x108,r0,r10
ram:000124da  ld.b 0x38fd[r10],r10
ram:000124de  shl 0x1b,r10
ram:000124e0  shr 0x1f,r10
ram:000124e2  cmp r10,r11
ram:000124e4  be 0x00012516
ram:000124e6  movhi 0x108,r0,r17
ram:000124ea  ld.bu 0x38fd[r17],r17
ram:000124ee  mov r17,r16
ram:000124f0  shl 0x1b,r16
ram:000124f2  shr 0x1f,r16
ram:000124f4  mov r16,r17
ram:000124f6  mov r17,r15
ram:000124f8  mov r15,r6
ram:000124fa  jarl 0x0000a17e,lp
ram:000124fe  movhi 0x108,r0,r14
ram:00012502  ld.bu 0x38fd[r14],r14
ram:00012506  mov r14,r13
ram:00012508  shl 0x1b,r13
ram:0001250a  shr 0x1f,r13
ram:0001250c  mov r13,r14
ram:0001250e  movhi 0x10d,r0,r1
ram:00012512  st.b r14,0x4c3a[r1]
ram:00012516  LAB_ram_00012516: ld.w 0x0[sp],lp
ram:0001251a  add 0x4,sp
ram:0001251c  jmp [lp]
*/
