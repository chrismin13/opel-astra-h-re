// dpid_7E @ ram:00024522  (208 bytes)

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
  if ((DAT_ram_010d3fb0 & 0x80) != 0) {
    bVar1 = 0x40;
  }
  if ((DAT_ram_010d3fb0 & 8) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  param_1[5] = bVar1;
  return;
}


/* ---- disassembly ----
ram:00024522  mov 0x0,r9
ram:00024524  movhi 0x10d,r0,r17
ram:00024528  ld.hu 0x3fb2[r17],r17
ram:0002452c  mov r17,r16
ram:0002452e  sar 0x8,r16
ram:00024530  andi 0xff,r16,r15
ram:00024534  mov r15,r14
ram:00024536  zxb r14
ram:00024538  st.b r14,0x0[r6]
ram:0002453c  addi 0x1,r6,r13
ram:00024540  movhi 0x10d,r0,r12
ram:00024544  ld.hu 0x3fb2[r12],r12
ram:00024548  andi 0xff,r12,r11
ram:0002454c  mov r11,r10
ram:0002454e  zxb r10
ram:00024550  st.b r10,0x0[r13]
ram:00024554  addi 0x2,r6,r17
ram:00024558  movhi 0x10d,r0,r16
ram:0002455c  ld.hu 0x3fba[r16],r16
ram:00024560  movhi 0x10d,r0,r15
ram:00024564  ld.hu 0x3fb6[r15],r15
ram:00024568  movhi 0x10d,r0,r14
ram:0002456c  ld.hu 0x3fb2[r14],r14
ram:00024570  not r14,r13
ram:00024572  mov r13,r12
ram:00024574  and r15,r12
ram:00024576  mov r12,r11
ram:00024578  or r16,r11
ram:0002457a  mov r11,r10
ram:0002457c  sar 0x8,r10
ram:0002457e  andi 0xff,r10,r16
ram:00024582  mov r16,r15
ram:00024584  zxb r15
ram:00024586  st.b r15,0x0[r17]
ram:0002458a  addi 0x3,r6,r14
ram:0002458e  movhi 0x10d,r0,r13
ram:00024592  ld.hu 0x3fba[r13],r13
ram:00024596  movhi 0x10d,r0,r12
ram:0002459a  ld.hu 0x3fb6[r12],r12
ram:0002459e  movhi 0x10d,r0,r11
ram:000245a2  ld.hu 0x3fb2[r11],r11
ram:000245a6  not r11,r10
ram:000245a8  mov r10,r17
ram:000245aa  and r12,r17
ram:000245ac  mov r17,r16
ram:000245ae  or r13,r16
ram:000245b0  andi 0xff,r16,r15
ram:000245b4  mov r15,r13
ram:000245b6  zxb r13
ram:000245b8  st.b r13,0x0[r14]
ram:000245bc  addi 0x4,r6,r12
ram:000245c0  movhi 0x10d,r0,r11
ram:000245c4  ld.bu 0x3fc1[r11],r11
ram:000245c8  st.b r11,0x0[r12]
ram:000245cc  movhi 0x10d,r0,r1
ram:000245d0  tst1 0x7,0x3fb0[r1]
ram:000245d4  be 0x000245da
ram:000245d6  ori 0x40,r9,r9
ram:000245da  LAB_ram_000245da: movhi 0x10d,r0,r1
ram:000245de  tst1 0x3,0x3fb0[r1]
ram:000245e2  be 0x000245e8
ram:000245e4  ori 0x80,r9,r9
ram:000245e8  LAB_ram_000245e8: addi 0x5,r6,r10
ram:000245ec  st.b r9,0x0[r10]
ram:000245f0  jmp [lp]
*/
