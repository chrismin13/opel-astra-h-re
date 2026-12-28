// nm_token_content @ ram:00012d10  (450 bytes)

/* Bytes 5-7 of 0x506 in turn: 1 nodes we need awake, 2 nodes that vanished, 4 byte 7 = running LS
   networks (0x245FC) */

void nm_token_content(void)

{
  byte bVar1;
  
  bVar1 = 0;
  DAT_ram_010838e0 = DAT_ram_010838e0 & 0xf0;
  DAT_ram_010838e2 = 0;
  DAT_ram_010838e1 = 0;
  DAT_ram_010838e3 = 0;
  do {
    if (3 < bVar1) goto LAB_ram_00012eba;
    if (((DAT_ram_010838f6 & 3) == 0) || ((DAT_ram_010838f6 & 3) == 2)) {
      if (DAT_ram_01083916 != 0) {
        DAT_ram_010838e0 = DAT_ram_010838e0 | 1;
        DAT_ram_010838e1 = (undefined1)((ushort)DAT_ram_01083916 >> 8);
        DAT_ram_010838e2 = (undefined1)DAT_ram_01083916;
        DAT_ram_010838e3 = 0;
        goto LAB_ram_00012eba;
      }
      DAT_ram_010838f6 = DAT_ram_010838f6 + 1;
      bVar1 = bVar1 + 1;
    }
    if ((DAT_ram_010838f6 & 3) == 1) {
      if (DAT_ram_0108390a != 0) {
        DAT_ram_010838e0 = DAT_ram_010838e0 | 2;
        DAT_ram_010838e2 = (undefined1)DAT_ram_0108390a;
        DAT_ram_010838e1 = (undefined1)((ushort)DAT_ram_0108390a >> 8);
        DAT_ram_010838e3 = 0;
        DAT_ram_01083914 = 0;
        DAT_ram_0108390a = 0;
        goto LAB_ram_00012eba;
      }
      DAT_ram_010838f6 = DAT_ram_010838f6 + 1;
      bVar1 = bVar1 + 1;
    }
  } while ((DAT_ram_010838f6 & 3) != 3);
  DAT_ram_010838e0 = DAT_ram_010838e0 | 4;
  DAT_ram_010838e2 = 0;
  DAT_ram_010838e1 = 0;
  DAT_ram_010838e3 = nm_vn_bits();
LAB_ram_00012eba:
  DAT_ram_010838f6 = DAT_ram_010838f6 + 1;
  return;
}


/* ---- disassembly ----
ram:00012d10  add -0x4,sp
ram:00012d12  st.w lp,0x0[sp]
ram:00012d16  mov 0x0,r9
ram:00012d18  movhi 0x108,r0,r17
ram:00012d1c  ld.b 0x38e0[r17],r17
ram:00012d20  movea 0xf0,r0,r18
ram:00012d24  and r18,r17
ram:00012d26  movhi 0x108,r0,r1
ram:00012d2a  st.b r17,0x38e0[r1]
ram:00012d2e  movhi 0x108,r0,r1
ram:00012d32  st.b r0,0x38e2[r1]
ram:00012d36  movhi 0x108,r0,r1
ram:00012d3a  st.b r0,0x38e1[r1]
ram:00012d3e  movhi 0x108,r0,r1
ram:00012d42  st.b r0,0x38e3[r1]
ram:00012d46  jr 0x00012eb0
ram:00012d4a  LAB_ram_00012d4a: movhi 0x108,r0,r15
ram:00012d4e  ld.bu 0x38f6[r15],r15
ram:00012d52  andi 0x3,r15,r14
ram:00012d56  cmp r0,r14
ram:00012d58  be 0x00012d6c
ram:00012d5a  movhi 0x108,r0,r12
ram:00012d5e  ld.bu 0x38f6[r12],r12
ram:00012d62  andi 0x3,r12,r13
ram:00012d66  mov r13,r11
ram:00012d68  cmp 0x2,r11
ram:00012d6a  bne 0x00012dd8
ram:00012d6c  LAB_ram_00012d6c: movhi 0x108,r0,r10
ram:00012d70  ld.hu 0x3916[r10],r10
ram:00012d74  cmp r0,r10
ram:00012d76  be 0x00012dc4
ram:00012d78  movhi 0x108,r0,r17
ram:00012d7c  ld.b 0x38e0[r17],r17
ram:00012d80  movea 0xf0,r0,r18
ram:00012d84  and r18,r17
ram:00012d86  ori 0x1,r17,r17
ram:00012d8a  movhi 0x108,r0,r1
ram:00012d8e  st.b r17,0x38e0[r1]
ram:00012d92  movhi 0x108,r0,r15
ram:00012d96  ld.hu 0x3916[r15],r15
ram:00012d9a  mov r15,r14
ram:00012d9c  sar 0x8,r14
ram:00012d9e  mov r14,r13
ram:00012da0  zxb r13
ram:00012da2  movhi 0x108,r0,r1
ram:00012da6  st.b r13,0x38e1[r1]
ram:00012daa  movhi 0x108,r0,r12
ram:00012dae  ld.bu 0x3916[r12],r12
ram:00012db2  movhi 0x108,r0,r1
ram:00012db6  st.b r12,0x38e2[r1]
ram:00012dba  movhi 0x108,r0,r1
ram:00012dbe  st.b r0,0x38e3[r1]
ram:00012dc2  br 0x00012eba
ram:00012dc4  LAB_ram_00012dc4: mov 0x10838f6,r10
ram:00012dca  ld.bu 0x0[r10],r11
ram:00012dce  add 0x1,r11
ram:00012dd0  st.b r11,0x0[r10]
ram:00012dd4  add 0x1,r9
ram:00012dd6  zxb r9
ram:00012dd8  LAB_ram_00012dd8: movhi 0x108,r0,r17
ram:00012ddc  ld.bu 0x38f6[r17],r17
ram:00012de0  andi 0x3,r17,r10
ram:00012de4  mov r10,r16
ram:00012de6  cmp 0x1,r16
ram:00012de8  bne 0x00012e66
ram:00012dea  movhi 0x108,r0,r15
ram:00012dee  ld.hu 0x390a[r15],r15
ram:00012df2  cmp r0,r15
ram:00012df4  be 0x00012e52
ram:00012df6  movhi 0x108,r0,r14
ram:00012dfa  ld.b 0x38e0[r14],r14
ram:00012dfe  movea 0xf0,r0,r18
ram:00012e02  and r18,r14
ram:00012e04  ori 0x2,r14,r14
ram:00012e08  movhi 0x108,r0,r1
ram:00012e0c  st.b r14,0x38e0[r1]
ram:00012e10  movhi 0x108,r0,r12
ram:00012e14  ld.bu 0x390a[r12],r12
ram:00012e18  movhi 0x108,r0,r1
ram:00012e1c  st.b r12,0x38e2[r1]
ram:00012e20  movhi 0x108,r0,r11
ram:00012e24  ld.hu 0x390a[r11],r11
ram:00012e28  mov r11,r10
ram:00012e2a  sar 0x8,r10
ram:00012e2c  mov r10,r17
ram:00012e2e  zxb r17
ram:00012e30  movhi 0x108,r0,r1
ram:00012e34  st.b r17,0x38e1[r1]
ram:00012e38  movhi 0x108,r0,r1
ram:00012e3c  st.b r0,0x38e3[r1]
ram:00012e40  movhi 0x108,r0,r1
ram:00012e44  st.b r0,0x3914[r1]
ram:00012e48  movhi 0x108,r0,r1
ram:00012e4c  st.h r0,0x390a[r1]
ram:00012e50  br 0x00012eba
ram:00012e52  LAB_ram_00012e52: mov 0x10838f6,r10
ram:00012e58  ld.bu 0x0[r10],r16
ram:00012e5c  add 0x1,r16
ram:00012e5e  st.b r16,0x0[r10]
ram:00012e62  add 0x1,r9
ram:00012e64  zxb r9
ram:00012e66  LAB_ram_00012e66: movhi 0x108,r0,r14
ram:00012e6a  ld.bu 0x38f6[r14],r14
ram:00012e6e  andi 0x3,r14,r15
ram:00012e72  mov r15,r13
ram:00012e74  cmp 0x3,r13
ram:00012e76  bne 0x00012eb0
ram:00012e78  movhi 0x108,r0,r12
ram:00012e7c  ld.b 0x38e0[r12],r12
ram:00012e80  movea 0xf0,r0,r18
ram:00012e84  and r18,r12
ram:00012e86  ori 0x4,r12,r12
ram:00012e8a  movhi 0x108,r0,r1
ram:00012e8e  st.b r12,0x38e0[r1]
ram:00012e92  movhi 0x108,r0,r1
ram:00012e96  st.b r0,0x38e2[r1]
ram:00012e9a  movhi 0x108,r0,r1
ram:00012e9e  st.b r0,0x38e1[r1]
ram:00012ea2  jarl 0x000244a0,lp
ram:00012ea6  movhi 0x108,r0,r1
ram:00012eaa  st.b r10,0x38e3[r1]
ram:00012eae  br 0x00012eba
ram:00012eb0  LAB_ram_00012eb0: mov r9,r10
ram:00012eb2  cmp 0x4,r10
ram:00012eb4  bnc 0x00012eba
ram:00012eb6  jr 0x00012d4a
ram:00012eba  LAB_ram_00012eba: mov 0x10838f6,r10
ram:00012ec0  ld.bu 0x0[r10],r17
ram:00012ec4  add 0x1,r17
ram:00012ec6  st.b r17,0x0[r10]
ram:00012eca  ld.w 0x0[sp],lp
ram:00012ece  add 0x4,sp
ram:00012ed0  jmp [lp]
*/
