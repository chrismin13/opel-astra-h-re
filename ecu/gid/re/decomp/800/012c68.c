// FUN_ram_00012c68 @ ram:00012c68  (450 bytes)

void FUN_ram_00012c68(void)

{
  byte bVar1;
  
  bVar1 = 0;
  DAT_ram_010030f4 = DAT_ram_010030f4 & 0xf0;
  DAT_ram_010030f6 = 0;
  DAT_ram_010030f5 = 0;
  DAT_ram_010030f7 = 0;
  do {
    if (3 < bVar1) goto LAB_ram_00012e12;
    if (((DAT_ram_0100310a & 3) == 0) || ((DAT_ram_0100310a & 3) == 2)) {
      if (DAT_ram_0100312a != 0) {
        DAT_ram_010030f4 = DAT_ram_010030f4 | 1;
        DAT_ram_010030f5 = (undefined1)((ushort)DAT_ram_0100312a >> 8);
        DAT_ram_010030f6 = (undefined1)DAT_ram_0100312a;
        DAT_ram_010030f7 = 0;
        goto LAB_ram_00012e12;
      }
      DAT_ram_0100310a = DAT_ram_0100310a + 1;
      bVar1 = bVar1 + 1;
    }
    if ((DAT_ram_0100310a & 3) == 1) {
      if (DAT_ram_0100311e != 0) {
        DAT_ram_010030f4 = DAT_ram_010030f4 | 2;
        DAT_ram_010030f6 = (undefined1)DAT_ram_0100311e;
        DAT_ram_010030f5 = (undefined1)((ushort)DAT_ram_0100311e >> 8);
        DAT_ram_010030f7 = 0;
        DAT_ram_01003128 = 0;
        DAT_ram_0100311e = 0;
        goto LAB_ram_00012e12;
      }
      DAT_ram_0100310a = DAT_ram_0100310a + 1;
      bVar1 = bVar1 + 1;
    }
  } while ((DAT_ram_0100310a & 3) != 3);
  DAT_ram_010030f4 = DAT_ram_010030f4 | 4;
  DAT_ram_010030f6 = 0;
  DAT_ram_010030f5 = 0;
  DAT_ram_010030f7 = FUN_ram_000245fc();
LAB_ram_00012e12:
  DAT_ram_0100310a = DAT_ram_0100310a + 1;
  return;
}


/* ---- disassembly ----
ram:00012c68  add -0x4,sp
ram:00012c6a  st.w lp,0x0[sp]
ram:00012c6e  mov 0x0,r9
ram:00012c70  movhi 0x100,r0,r17
ram:00012c74  ld.b 0x30f4[r17],r17
ram:00012c78  movea 0xf0,r0,r18
ram:00012c7c  and r18,r17
ram:00012c7e  movhi 0x100,r0,r1
ram:00012c82  st.b r17,0x30f4[r1]
ram:00012c86  movhi 0x100,r0,r1
ram:00012c8a  st.b r0,0x30f6[r1]
ram:00012c8e  movhi 0x100,r0,r1
ram:00012c92  st.b r0,0x30f5[r1]
ram:00012c96  movhi 0x100,r0,r1
ram:00012c9a  st.b r0,0x30f7[r1]
ram:00012c9e  jr 0x00012e08
ram:00012ca2  LAB_ram_00012ca2: movhi 0x100,r0,r15
ram:00012ca6  ld.bu 0x310a[r15],r15
ram:00012caa  andi 0x3,r15,r14
ram:00012cae  cmp r0,r14
ram:00012cb0  be 0x00012cc4
ram:00012cb2  movhi 0x100,r0,r12
ram:00012cb6  ld.bu 0x310a[r12],r12
ram:00012cba  andi 0x3,r12,r13
ram:00012cbe  mov r13,r11
ram:00012cc0  cmp 0x2,r11
ram:00012cc2  bne 0x00012d30
ram:00012cc4  LAB_ram_00012cc4: movhi 0x100,r0,r10
ram:00012cc8  ld.hu 0x312a[r10],r10
ram:00012ccc  cmp r0,r10
ram:00012cce  be 0x00012d1c
ram:00012cd0  movhi 0x100,r0,r17
ram:00012cd4  ld.b 0x30f4[r17],r17
ram:00012cd8  movea 0xf0,r0,r18
ram:00012cdc  and r18,r17
ram:00012cde  ori 0x1,r17,r17
ram:00012ce2  movhi 0x100,r0,r1
ram:00012ce6  st.b r17,0x30f4[r1]
ram:00012cea  movhi 0x100,r0,r15
ram:00012cee  ld.hu 0x312a[r15],r15
ram:00012cf2  mov r15,r14
ram:00012cf4  sar 0x8,r14
ram:00012cf6  mov r14,r13
ram:00012cf8  zxb r13
ram:00012cfa  movhi 0x100,r0,r1
ram:00012cfe  st.b r13,0x30f5[r1]
ram:00012d02  movhi 0x100,r0,r12
ram:00012d06  ld.bu 0x312a[r12],r12
ram:00012d0a  movhi 0x100,r0,r1
ram:00012d0e  st.b r12,0x30f6[r1]
ram:00012d12  movhi 0x100,r0,r1
ram:00012d16  st.b r0,0x30f7[r1]
ram:00012d1a  br 0x00012e12
ram:00012d1c  LAB_ram_00012d1c: mov 0x100310a,r10
ram:00012d22  ld.bu 0x0[r10],r11
ram:00012d26  add 0x1,r11
ram:00012d28  st.b r11,0x0[r10]
ram:00012d2c  add 0x1,r9
ram:00012d2e  zxb r9
ram:00012d30  LAB_ram_00012d30: movhi 0x100,r0,r17
ram:00012d34  ld.bu 0x310a[r17],r17
ram:00012d38  andi 0x3,r17,r10
ram:00012d3c  mov r10,r16
ram:00012d3e  cmp 0x1,r16
ram:00012d40  bne 0x00012dbe
ram:00012d42  movhi 0x100,r0,r15
ram:00012d46  ld.hu 0x311e[r15],r15
ram:00012d4a  cmp r0,r15
ram:00012d4c  be 0x00012daa
ram:00012d4e  movhi 0x100,r0,r14
ram:00012d52  ld.b 0x30f4[r14],r14
ram:00012d56  movea 0xf0,r0,r18
ram:00012d5a  and r18,r14
ram:00012d5c  ori 0x2,r14,r14
ram:00012d60  movhi 0x100,r0,r1
ram:00012d64  st.b r14,0x30f4[r1]
ram:00012d68  movhi 0x100,r0,r12
ram:00012d6c  ld.bu 0x311e[r12],r12
ram:00012d70  movhi 0x100,r0,r1
ram:00012d74  st.b r12,0x30f6[r1]
ram:00012d78  movhi 0x100,r0,r11
ram:00012d7c  ld.hu 0x311e[r11],r11
ram:00012d80  mov r11,r10
ram:00012d82  sar 0x8,r10
ram:00012d84  mov r10,r17
ram:00012d86  zxb r17
ram:00012d88  movhi 0x100,r0,r1
ram:00012d8c  st.b r17,0x30f5[r1]
ram:00012d90  movhi 0x100,r0,r1
ram:00012d94  st.b r0,0x30f7[r1]
ram:00012d98  movhi 0x100,r0,r1
ram:00012d9c  st.b r0,0x3128[r1]
ram:00012da0  movhi 0x100,r0,r1
ram:00012da4  st.h r0,0x311e[r1]
ram:00012da8  br 0x00012e12
ram:00012daa  LAB_ram_00012daa: mov 0x100310a,r10
ram:00012db0  ld.bu 0x0[r10],r16
ram:00012db4  add 0x1,r16
ram:00012db6  st.b r16,0x0[r10]
ram:00012dba  add 0x1,r9
ram:00012dbc  zxb r9
ram:00012dbe  LAB_ram_00012dbe: movhi 0x100,r0,r14
ram:00012dc2  ld.bu 0x310a[r14],r14
ram:00012dc6  andi 0x3,r14,r15
ram:00012dca  mov r15,r13
ram:00012dcc  cmp 0x3,r13
ram:00012dce  bne 0x00012e08
ram:00012dd0  movhi 0x100,r0,r12
ram:00012dd4  ld.b 0x30f4[r12],r12
ram:00012dd8  movea 0xf0,r0,r18
ram:00012ddc  and r18,r12
ram:00012dde  ori 0x4,r12,r12
ram:00012de2  movhi 0x100,r0,r1
ram:00012de6  st.b r12,0x30f4[r1]
ram:00012dea  movhi 0x100,r0,r1
ram:00012dee  st.b r0,0x30f6[r1]
ram:00012df2  movhi 0x100,r0,r1
ram:00012df6  st.b r0,0x30f5[r1]
ram:00012dfa  jarl 0x000245fc,lp
ram:00012dfe  movhi 0x100,r0,r1
ram:00012e02  st.b r10,0x30f7[r1]
ram:00012e06  br 0x00012e12
ram:00012e08  LAB_ram_00012e08: mov r9,r10
ram:00012e0a  cmp 0x4,r10
ram:00012e0c  bnc 0x00012e12
ram:00012e0e  jr 0x00012ca2
ram:00012e12  LAB_ram_00012e12: mov 0x100310a,r10
ram:00012e18  ld.bu 0x0[r10],r17
ram:00012e1c  add 0x1,r17
ram:00012e1e  st.b r17,0x0[r10]
ram:00012e22  ld.w 0x0[sp],lp
ram:00012e26  add 0x4,sp
ram:00012e28  jmp [lp]
*/
