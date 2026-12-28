// Swc_Handle @ ram:000a207e  (356 bytes)

/* Buttons every 100 ms; rollers every (EEPROM 0x81 + 1)th frame */

void Swc_Handle(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  if ((&DAT_ram_01082870)[param_1 * 0x10] == '\x02') {
    iVar1 = eeprom_read(0x81,&bStack_9,1);
    if (iVar1 != 2) {
      bStack_9 = 2;
    }
    if (((swc_event & 0x10) == 0) || ((&DAT_ram_01082866)[param_1 * 0x10] != '\0')) {
      if (((&DAT_ram_01082866)[param_1 * 0x10] == '\0') &&
         ((uint)(ushort)(&DAT_ram_01082864)[param_1 * 8] % (bStack_9 + 1) == 0)) {
        Key_HandleKeyEventFrame(&swc_event);
        Swc_SendToMs();
      }
    }
    else {
      (&DAT_ram_01082866)[param_1 * 0x10] = 1;
      Key_HandleKeyEventFrame(&swc_event);
      Swc_SendToMs();
    }
  }
  else if ((&DAT_ram_01082870)[param_1 * 0x10] == '\0') {
    if (((swc_event & 0x10) == 0) || ((&DAT_ram_01082866)[param_1 * 0x10] != '\0')) {
      if ((&DAT_ram_01082866)[param_1 * 0x10] == '\0') {
        Key_HandleKeyEventFrame(&swc_event);
        Swc_SendToMs();
      }
    }
    else {
      (&DAT_ram_01082866)[param_1 * 0x10] = 1;
      Key_HandleKeyEventFrame(&swc_event);
      Swc_SendToMs();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a207e  add -0xc,sp
ram:000a2080  st.w lp,0x8[sp]
ram:000a2084  st.w r29,0x4[sp]
ram:000a2088  mov r6,r29
ram:000a208a  mov r29,r16
ram:000a208c  shl 0x4,r16
ram:000a208e  mov r16,r17
ram:000a2090  mov 0x1082864,r14
ram:000a2096  mov r17,r15
ram:000a2098  add r14,r15
ram:000a209a  ld.bu 0xc[r15],r13
ram:000a209e  cmp 0x2,r13
ram:000a20a0  bne 0x000a2150
ram:000a20a2  movea 0x81,r0,r6
ram:000a20a6  movea 0x3,sp,r7
ram:000a20aa  mov 0x1,r8
ram:000a20ac  jarl 0x00069348,lp
ram:000a20b0  cmp 0x2,r10
ram:000a20b2  be 0x000a20ba
ram:000a20b4  mov 0x2,r12
ram:000a20b6  st.b r12,0x3[sp]
ram:000a20ba  LAB_ram_000a20ba: movhi 0x10c,r0,r1
ram:000a20be  tst1 0x4,0x1ae3[r1]
ram:000a20c2  be 0x000a2102
ram:000a20c4  mov r29,r10
ram:000a20c6  shl 0x4,r10
ram:000a20c8  mov r10,r11
ram:000a20ca  mov 0x1082864,r16
ram:000a20d0  mov r11,r17
ram:000a20d2  add r16,r17
ram:000a20d4  ld.bu 0x2[r17],r15
ram:000a20d8  cmp r0,r15
ram:000a20da  bne 0x000a2102
ram:000a20dc  mov r29,r13
ram:000a20de  shl 0x4,r13
ram:000a20e0  mov r13,r14
ram:000a20e2  mov 0x1082864,r11
ram:000a20e8  mov r14,r12
ram:000a20ea  add r11,r12
ram:000a20ec  mov 0x1,r10
ram:000a20ee  st.b r10,0x2[r12]
ram:000a20f2  mov 0x10c1ae3,r6
ram:000a20f8  jarl 0x000a0718,lp
ram:000a20fc  jarl 0x000a1fda,lp
ram:000a2100  br 0x000a21d6
ram:000a2102  LAB_ram_000a2102: mov r29,r16
ram:000a2104  shl 0x4,r16
ram:000a2106  mov r16,r17
ram:000a2108  mov 0x1082864,r14
ram:000a210e  mov r17,r15
ram:000a2110  add r14,r15
ram:000a2112  ld.bu 0x2[r15],r13
ram:000a2116  cmp r0,r13
ram:000a2118  bne 0x000a21d6
ram:000a211a  mov r29,r11
ram:000a211c  shl 0x4,r11
ram:000a211e  mov r11,r12
ram:000a2120  mov 0x1082864,r17
ram:000a2126  mov r12,r10
ram:000a2128  add r17,r10
ram:000a212a  ld.bu 0x3[sp],r16
ram:000a212e  addi 0x1,r16,r15
ram:000a2132  ld.hu 0x0[r10],r12
ram:000a2136  mov r12,r13
ram:000a2138  div r15,r13,r14
ram:000a213c  cmp r0,r14
ram:000a213e  bne 0x000a21d6
ram:000a2140  mov 0x10c1ae3,r6
ram:000a2146  jarl 0x000a0718,lp
ram:000a214a  jarl 0x000a1fda,lp
ram:000a214e  br 0x000a21d6
ram:000a2150  LAB_ram_000a2150: mov r29,r10
ram:000a2152  shl 0x4,r10
ram:000a2154  mov r10,r11
ram:000a2156  mov 0x1082864,r16
ram:000a215c  mov r11,r17
ram:000a215e  add r16,r17
ram:000a2160  ld.bu 0xc[r17],r15
ram:000a2164  cmp r0,r15
ram:000a2166  bne 0x000a21d6
ram:000a2168  movhi 0x10c,r0,r1
ram:000a216c  tst1 0x4,0x1ae3[r1]
ram:000a2170  be 0x000a21b0
ram:000a2172  mov r29,r13
ram:000a2174  shl 0x4,r13
ram:000a2176  mov r13,r14
ram:000a2178  mov 0x1082864,r11
ram:000a217e  mov r14,r12
ram:000a2180  add r11,r12
ram:000a2182  ld.bu 0x2[r12],r10
ram:000a2186  cmp r0,r10
ram:000a2188  bne 0x000a21b0
ram:000a218a  mov r29,r16
ram:000a218c  shl 0x4,r16
ram:000a218e  mov r16,r17
ram:000a2190  mov 0x1082864,r14
ram:000a2196  mov r17,r15
ram:000a2198  add r14,r15
ram:000a219a  mov 0x1,r13
ram:000a219c  st.b r13,0x2[r15]
ram:000a21a0  mov 0x10c1ae3,r6
ram:000a21a6  jarl 0x000a0718,lp
ram:000a21aa  jarl 0x000a1fda,lp
ram:000a21ae  br 0x000a21d6
ram:000a21b0  LAB_ram_000a21b0: mov r29,r11
ram:000a21b2  shl 0x4,r11
ram:000a21b4  mov r11,r12
ram:000a21b6  mov 0x1082864,r17
ram:000a21bc  mov r12,r10
ram:000a21be  add r17,r10
ram:000a21c0  ld.bu 0x2[r10],r16
ram:000a21c4  cmp r0,r16
ram:000a21c6  bne 0x000a21d6
ram:000a21c8  mov 0x10c1ae3,r6
ram:000a21ce  jarl 0x000a0718,lp
ram:000a21d2  jarl 0x000a1fda,lp
ram:000a21d6  LAB_ram_000a21d6: ld.w 0x8[sp],lp
ram:000a21da  ld.w 0x4[sp],r29
ram:000a21de  add 0xc,sp
ram:000a21e0  jmp [lp]
*/
