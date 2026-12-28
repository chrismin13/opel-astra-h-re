// dpid_7E @ ram:00024534  (208 bytes)

/* DPID 7E: present nodes, missing nodes, bus-off level, flags */

void dpid_7E(undefined1 *param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  *param_1 = (char)((ushort)nm_nodes_present >> 8);
  param_1[1] = (char)nm_nodes_present;
  param_1[2] = ~(byte)((ushort)nm_nodes_present >> 8) & (byte)((ushort)nm_nodes_wanted >> 8) |
               (byte)((ushort)nm_nodes_missing >> 8);
  param_1[3] = ~(byte)nm_nodes_present & (byte)nm_nodes_wanted | (byte)nm_nodes_missing;
  param_1[4] = nm_busoff_level;
  if ((DAT_ram_010d48d8 & 0x80) != 0) {
    bVar1 = 0x40;
  }
  if ((DAT_ram_010d48d8 & 8) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  param_1[5] = bVar1;
  return;
}


/* ---- disassembly ----
ram:00024534  mov 0x0,r9
ram:00024536  movhi 0x10d,r0,r17
ram:0002453a  ld.hu 0x48da[r17],r17
ram:0002453e  mov r17,r16
ram:00024540  sar 0x8,r16
ram:00024542  andi 0xff,r16,r15
ram:00024546  mov r15,r14
ram:00024548  zxb r14
ram:0002454a  st.b r14,0x0[r6]
ram:0002454e  addi 0x1,r6,r13
ram:00024552  movhi 0x10d,r0,r12
ram:00024556  ld.hu 0x48da[r12],r12
ram:0002455a  andi 0xff,r12,r11
ram:0002455e  mov r11,r10
ram:00024560  zxb r10
ram:00024562  st.b r10,0x0[r13]
ram:00024566  addi 0x2,r6,r17
ram:0002456a  movhi 0x10d,r0,r16
ram:0002456e  ld.hu 0x48e2[r16],r16
ram:00024572  movhi 0x10d,r0,r15
ram:00024576  ld.hu 0x48de[r15],r15
ram:0002457a  movhi 0x10d,r0,r14
ram:0002457e  ld.hu 0x48da[r14],r14
ram:00024582  not r14,r13
ram:00024584  mov r13,r12
ram:00024586  and r15,r12
ram:00024588  mov r12,r11
ram:0002458a  or r16,r11
ram:0002458c  mov r11,r10
ram:0002458e  sar 0x8,r10
ram:00024590  andi 0xff,r10,r16
ram:00024594  mov r16,r15
ram:00024596  zxb r15
ram:00024598  st.b r15,0x0[r17]
ram:0002459c  addi 0x3,r6,r14
ram:000245a0  movhi 0x10d,r0,r13
ram:000245a4  ld.hu 0x48e2[r13],r13
ram:000245a8  movhi 0x10d,r0,r12
ram:000245ac  ld.hu 0x48de[r12],r12
ram:000245b0  movhi 0x10d,r0,r11
ram:000245b4  ld.hu 0x48da[r11],r11
ram:000245b8  not r11,r10
ram:000245ba  mov r10,r17
ram:000245bc  and r12,r17
ram:000245be  mov r17,r16
ram:000245c0  or r13,r16
ram:000245c2  andi 0xff,r16,r15
ram:000245c6  mov r15,r13
ram:000245c8  zxb r13
ram:000245ca  st.b r13,0x0[r14]
ram:000245ce  addi 0x4,r6,r12
ram:000245d2  movhi 0x10d,r0,r11
ram:000245d6  ld.bu 0x48e9[r11],r11
ram:000245da  st.b r11,0x0[r12]
ram:000245de  movhi 0x10d,r0,r1
ram:000245e2  tst1 0x7,0x48d8[r1]
ram:000245e6  be 0x000245ec
ram:000245e8  ori 0x40,r9,r9
ram:000245ec  LAB_ram_000245ec: movhi 0x10d,r0,r1
ram:000245f0  tst1 0x3,0x48d8[r1]
ram:000245f4  be 0x000245fa
ram:000245f6  ori 0x80,r9,r9
ram:000245fa  LAB_ram_000245fa: addi 0x5,r6,r10
ram:000245fe  st.b r9,0x0[r10]
ram:00024602  jmp [lp]
*/
