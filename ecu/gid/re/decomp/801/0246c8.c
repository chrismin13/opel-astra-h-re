// dpid_7E @ ram:000246c8  (208 bytes)

/* DPID 7E builder */

void dpid_7E(undefined1 *param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  *param_1 = (char)((ushort)DAT_ram_0104570e >> 8);
  param_1[1] = (char)DAT_ram_0104570e;
  param_1[2] = ~(byte)((ushort)DAT_ram_0104570e >> 8) & (byte)((ushort)DAT_ram_01045712 >> 8) |
               (byte)((ushort)DAT_ram_01045716 >> 8);
  param_1[3] = ~(byte)DAT_ram_0104570e & (byte)DAT_ram_01045712 | (byte)DAT_ram_01045716;
  param_1[4] = DAT_ram_0104571d;
  if ((DAT_ram_0104570c & 0x80) != 0) {
    bVar1 = 0x40;
  }
  if ((DAT_ram_0104570c & 8) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  param_1[5] = bVar1;
  return;
}


/* ---- disassembly ----
ram:000246c8  mov 0x0,r9
ram:000246ca  movhi 0x104,r0,r17
ram:000246ce  ld.hu 0x570e[r17],r17
ram:000246d2  mov r17,r16
ram:000246d4  sar 0x8,r16
ram:000246d6  andi 0xff,r16,r15
ram:000246da  mov r15,r14
ram:000246dc  zxb r14
ram:000246de  st.b r14,0x0[r6]
ram:000246e2  addi 0x1,r6,r13
ram:000246e6  movhi 0x104,r0,r12
ram:000246ea  ld.hu 0x570e[r12],r12
ram:000246ee  andi 0xff,r12,r11
ram:000246f2  mov r11,r10
ram:000246f4  zxb r10
ram:000246f6  st.b r10,0x0[r13]
ram:000246fa  addi 0x2,r6,r17
ram:000246fe  movhi 0x104,r0,r16
ram:00024702  ld.hu 0x5716[r16],r16
ram:00024706  movhi 0x104,r0,r15
ram:0002470a  ld.hu 0x5712[r15],r15
ram:0002470e  movhi 0x104,r0,r14
ram:00024712  ld.hu 0x570e[r14],r14
ram:00024716  not r14,r13
ram:00024718  mov r13,r12
ram:0002471a  and r15,r12
ram:0002471c  mov r12,r11
ram:0002471e  or r16,r11
ram:00024720  mov r11,r10
ram:00024722  sar 0x8,r10
ram:00024724  andi 0xff,r10,r16
ram:00024728  mov r16,r15
ram:0002472a  zxb r15
ram:0002472c  st.b r15,0x0[r17]
ram:00024730  addi 0x3,r6,r14
ram:00024734  movhi 0x104,r0,r13
ram:00024738  ld.hu 0x5716[r13],r13
ram:0002473c  movhi 0x104,r0,r12
ram:00024740  ld.hu 0x5712[r12],r12
ram:00024744  movhi 0x104,r0,r11
ram:00024748  ld.hu 0x570e[r11],r11
ram:0002474c  not r11,r10
ram:0002474e  mov r10,r17
ram:00024750  and r12,r17
ram:00024752  mov r17,r16
ram:00024754  or r13,r16
ram:00024756  andi 0xff,r16,r15
ram:0002475a  mov r15,r13
ram:0002475c  zxb r13
ram:0002475e  st.b r13,0x0[r14]
ram:00024762  addi 0x4,r6,r12
ram:00024766  movhi 0x104,r0,r11
ram:0002476a  ld.bu 0x571d[r11],r11
ram:0002476e  st.b r11,0x0[r12]
ram:00024772  movhi 0x104,r0,r1
ram:00024776  tst1 0x7,0x570c[r1]
ram:0002477a  be 0x00024780
ram:0002477c  ori 0x40,r9,r9
ram:00024780  LAB_ram_00024780: movhi 0x104,r0,r1
ram:00024784  tst1 0x3,0x570c[r1]
ram:00024788  be 0x0002478e
ram:0002478a  ori 0x80,r9,r9
ram:0002478e  LAB_ram_0002478e: addi 0x5,r6,r10
ram:00024792  st.b r9,0x0[r10]
ram:00024796  jmp [lp]
*/
