// CWodTitleItem_AppendAlign @ ram:0008b096  (154 bytes)

/* Appends an alignment sequence */

void CWodTitleItem_AppendAlign(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0x10;
  if (4 < (int)(0xff - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d542c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d541c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 2) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d5424,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b096  add -0x8,sp
ram:0008b098  st.w lp,0x4[sp]
ram:0008b09c  st.w r29,0x0[sp]
ram:0008b0a0  mov r6,r29
ram:0008b0a2  ld.bu 0x5[r29],r15
ram:0008b0a6  mov r15,r16
ram:0008b0a8  shl 0x1,r16
ram:0008b0aa  mov r16,r17
ram:0008b0ac  movea 0x10,r29,r14
ram:0008b0b0  mov r17,r10
ram:0008b0b2  add r14,r10
ram:0008b0b4  ld.bu 0x5[r29],r13
ram:0008b0b8  movea 0xff,r0,r11
ram:0008b0bc  mov r11,r12
ram:0008b0be  sub r13,r12
ram:0008b0c0  cmp 0x4,r12
ram:0008b0c2  ble 0x0008b124
ram:0008b0c4  mov r7,r11
ram:0008b0c6  cmp 0x1,r11
ram:0008b0c8  bc 0x0008b0d2
ram:0008b0ca  be 0x0008b0ec
ram:0008b0cc  cmp 0x2,r11
ram:0008b0ce  be 0x0008b106
ram:0008b0d0  br 0x0008b11e
ram:0008b0d2  LAB_ram_0008b0d2: mov r10,r6
ram:0008b0d4  mov 0xd542c,r7
ram:0008b0da  mov 0x8,r8
ram:0008b0dc  jarl 0x000aacf8,lp
ram:0008b0e0  ld.bu 0x5[r29],r10
ram:0008b0e4  add 0x4,r10
ram:0008b0e6  st.b r10,0x5[r29]
ram:0008b0ea  br 0x0008b11e
ram:0008b0ec  LAB_ram_0008b0ec: mov r10,r6
ram:0008b0ee  mov 0xd541c,r7
ram:0008b0f4  mov 0x8,r8
ram:0008b0f6  jarl 0x000aacf8,lp
ram:0008b0fa  ld.bu 0x5[r29],r17
ram:0008b0fe  add 0x4,r17
ram:0008b100  st.b r17,0x5[r29]
ram:0008b104  br 0x0008b11e
ram:0008b106  LAB_ram_0008b106: mov r10,r6
ram:0008b108  mov 0xd5424,r7
ram:0008b10e  mov 0x8,r8
ram:0008b110  jarl 0x000aacf8,lp
ram:0008b114  ld.bu 0x5[r29],r16
ram:0008b118  add 0x4,r16
ram:0008b11a  st.b r16,0x5[r29]
ram:0008b11e  LAB_ram_0008b11e: mov 0x1,r15
ram:0008b120  st.b r15,0x8[r29]
ram:0008b124  LAB_ram_0008b124: ld.w 0x4[sp],lp
ram:0008b128  ld.w 0x0[sp],r29
ram:0008b12c  add 0x8,sp
ram:0008b12e  jmp [lp]
*/
