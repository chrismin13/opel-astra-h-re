// Key_HandleGroupAlarm @ ram:000a2122  (346 bytes)

/* No answer within 250 ms */

void Key_HandleGroupAlarm(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (short)param_1 * 0x2c;
  pcVar3 = &key_group_state + iVar2;
  if (*(int *)(&DAT_ram_010c26a8 + iVar2) == 0) {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("HandleKeyGroupAlarm: Key group 0x%x was idle after alarm",
               *(undefined4 *)(&DAT_ram_010c26a8 + iVar2),*pcVar3);
    return;
  }
  log_begin_module(DAT_ram_010c2400,1);
  log_printf("HandleKeyGroupAlarm: Alarm triggered for key group 0x%x. State: 0x%x.",param_1,
             *(undefined4 *)(&DAT_ram_010c26a8 + iVar2));
  uVar1 = *(uint *)(&DAT_ram_010c26a8 + iVar2);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      *(undefined4 *)(&DAT_ram_010c26a8 + iVar2) = 0;
      Key_SendRequestResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar2),*pcVar3,0,0);
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending request in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 < 3) {
      *(undefined4 *)(&DAT_ram_010c26a8 + iVar2) = 0;
      Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar2),*pcVar3,0);
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending transfer in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 == 3) {
      *(undefined4 *)(&DAT_ram_010c26a8 + iVar2) = 0;
      if (*pcVar3 == '\0') {
        Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar2),*pcVar3,0);
      }
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending release in key group 0x%x"
                 ,*pcVar3);
      return;
    }
  }
  log_begin_module(DAT_ram_010c2400,1);
  log_printf("HandleKeyGroupAlarm: Unknown state 0x%x for key group 0x%x after maximum number of retries"
             ,*(undefined4 *)(&DAT_ram_010c26a8 + iVar2),*pcVar3);
  return;
}


/* ---- disassembly ----
ram:000a2122  add -0xc,sp
ram:000a2124  st.w lp,0x8[sp]
ram:000a2128  st.w r28,0x4[sp]
ram:000a212c  st.w r29,0x0[sp]
ram:000a2130  mov r6,r28
ram:000a2132  mov r28,r17
ram:000a2134  sxh r17
ram:000a2136  mulhi 0x2c,r17,r16
ram:000a213a  mov 0x10c2694,r15
ram:000a2140  mov r16,r29
ram:000a2142  add r15,r29
ram:000a2144  ld.w 0x14[r29],r14
ram:000a2148  cmp r0,r14
ram:000a214a  bne 0x000a2150
ram:000a214c  jr 0x000a224a
ram:000a2150  LAB_ram_000a2150: movhi 0x10c,r0,r6
ram:000a2154  ld.w 0x2400[r6],r6
ram:000a2158  mov 0x1,r7
ram:000a215a  jarl 0x0002e1d4,lp
ram:000a215e  mov r28,r7
ram:000a2160  ld.w 0x14[r29],r8
ram:000a2164  mov 0xd8440,r6
ram:000a216a  jarl 0x0002e230,lp
ram:000a216e  ld.w 0x14[r29],r10
ram:000a2172  cmp 0x1,r10
ram:000a2174  bc 0x000a2226
ram:000a2176  be 0x000a2180
ram:000a2178  cmp 0x3,r10
ram:000a217a  bc 0x000a21f2
ram:000a217c  be 0x000a21b6
ram:000a217e  br 0x000a2226
ram:000a2180  LAB_ram_000a2180: st.w r0,0x14[r29]
ram:000a2184  ld.w 0x18[r29],r6
ram:000a2188  ld.bu 0x0[r29],r13
ram:000a218c  mov r13,r7
ram:000a218e  mov 0x0,r8
ram:000a2190  mov 0x0,r9
ram:000a2192  jarl 0x000a28c4,lp
ram:000a2196  movhi 0x10c,r0,r6
ram:000a219a  ld.w 0x2400[r6],r6
ram:000a219e  mov 0x1,r7
ram:000a21a0  jarl 0x0002e1d4,lp
ram:000a21a4  ld.bu 0x0[r29],r12
ram:000a21a8  mov r12,r7
ram:000a21aa  mov 0xd8488,r6
ram:000a21b0  jarl 0x0002e230,lp
ram:000a21b4  br 0x000a226c
ram:000a21b6  LAB_ram_000a21b6: st.w r0,0x14[r29]
ram:000a21ba  ld.bu 0x0[r29],r11
ram:000a21be  cmp r0,r11
ram:000a21c0  bne 0x000a21d2
ram:000a21c2  ld.w 0x18[r29],r6
ram:000a21c6  ld.bu 0x0[r29],r10
ram:000a21ca  mov r10,r7
ram:000a21cc  mov 0x0,r8
ram:000a21ce  jarl 0x000a294a,lp
ram:000a21d2  LAB_ram_000a21d2: movhi 0x10c,r0,r6
ram:000a21d6  ld.w 0x2400[r6],r6
ram:000a21da  mov 0x1,r7
ram:000a21dc  jarl 0x0002e1d4,lp
ram:000a21e0  ld.bu 0x0[r29],r17
ram:000a21e4  mov r17,r7
ram:000a21e6  mov 0xd84e0,r6
ram:000a21ec  jarl 0x0002e230,lp
ram:000a21f0  br 0x000a226c
ram:000a21f2  LAB_ram_000a21f2: st.w r0,0x14[r29]
ram:000a21f6  ld.w 0x18[r29],r6
ram:000a21fa  ld.bu 0x0[r29],r16
ram:000a21fe  mov r16,r7
ram:000a2200  mov 0x0,r8
ram:000a2202  jarl 0x000a294a,lp
ram:000a2206  movhi 0x10c,r0,r6
ram:000a220a  ld.w 0x2400[r6],r6
ram:000a220e  mov 0x1,r7
ram:000a2210  jarl 0x0002e1d4,lp
ram:000a2214  ld.bu 0x0[r29],r15
ram:000a2218  mov r15,r7
ram:000a221a  mov 0xd8538,r6
ram:000a2220  jarl 0x0002e230,lp
ram:000a2224  br 0x000a226c
ram:000a2226  LAB_ram_000a2226: movhi 0x10c,r0,r6
ram:000a222a  ld.w 0x2400[r6],r6
ram:000a222e  mov 0x1,r7
ram:000a2230  jarl 0x0002e1d4,lp
ram:000a2234  ld.w 0x14[r29],r7
ram:000a2238  ld.bu 0x0[r29],r14
ram:000a223c  mov r14,r8
ram:000a223e  mov 0xd8590,r6
ram:000a2244  jarl 0x0002e230,lp
ram:000a2248  br 0x000a226c
ram:000a224a  LAB_ram_000a224a: movhi 0x10c,r0,r6
ram:000a224e  ld.w 0x2400[r6],r6
ram:000a2252  mov 0x1,r7
ram:000a2254  jarl 0x0002e1d4,lp
ram:000a2258  ld.w 0x14[r29],r7
ram:000a225c  ld.bu 0x0[r29],r13
ram:000a2260  mov r13,r8
ram:000a2262  mov 0xd8404,r6
ram:000a2268  jarl 0x0002e230,lp
ram:000a226c  LAB_ram_000a226c: ld.w 0x8[sp],lp
ram:000a2270  ld.w 0x0[sp],r29
ram:000a2274  ld.w 0x4[sp],r28
ram:000a2278  add 0xc,sp
ram:000a227a  jmp [lp]
*/
