// CIcon_HandleWod @ ram:000511e0  (52 bytes)

/* [attr, -, 1, code, sub code] */

undefined4 CIcon_HandleWod(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  
  uVar2 = 1;
  if (((*param_2 & 8) == 0) && (param_2[2] == 1)) {
    bVar1 = param_2[3];
    bVar3 = 0;
    *(byte *)(param_1 + 0x7d) = bVar1;
    if (bVar1 < 0x80) {
      bVar3 = param_2[4];
    }
    *(byte *)(param_1 + 0x7c) = bVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000511e0  ld.b 0x0[r7],r17
ram:000511e4  mov 0x1,r10
ram:000511e6  shr 0x4,r17
ram:000511e8  bc 0x00051208
ram:000511ea  ld.bu 0x2[r7],r13
ram:000511ee  cmp 0x1,r13
ram:000511f0  bne 0x00051208
ram:000511f2  ld.bu 0x3[r7],r12
ram:000511f6  mov 0x0,r11
ram:000511f8  st.b r12,0x7d[r6]
ram:000511fc  addi -0x80,r12,r0
ram:00051200  bc 0x0005120c
ram:00051202  ld.bu 0x4[r7],r11
ram:00051206  br 0x0005120c
ram:00051208  LAB_ram_00051208: mov 0x0,r10
ram:0005120a  br 0x00051210
ram:0005120c  LAB_ram_0005120c: st.b r11,0x7c[r6]
ram:00051210  LAB_ram_00051210: zxb r10
ram:00051212  jmp [lp]
*/
