// CFuCC_OnPowerState @ ram:00089350  (200 bytes)

/* State 5: load healing counters; state 4: end of cycle */

void CFuCC_OnPowerState(int param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    log_begin(0x10,2);
    log_printf("Power manager sent NULL pointer!");
  }
  else if (*param_2 == '\x05') {
    if (*(char *)(param_1 + 0xa08) == '\0') {
      *(undefined1 *)(param_1 + 0xa08) = 1;
      CFuCC_LoadHealCounters(param_1,param_1 + 0x5b0,0x2e);
    }
  }
  else if ((*param_2 == '\x04') && (*(char *)(param_1 + 0xa08) != '\0')) {
    *(undefined1 *)(param_1 + 0xa08) = 0;
    if (*(char *)(param_1 + 0x1060) != '\0') {
      log_begin(0x10,8);
      log_printf("Calling ProcessSelfRestoring(false)");
      CFuCC_ProcessSelfRestoring(param_1,0);
      log_begin(0x10,8);
      log_printf("Leaving ProcessSelfRestoring(false)");
    }
    *(undefined1 *)(param_1 + 0x1060) = 0;
    CFuCC_StoreHealCounters(param_1,param_1 + 0x5b0,0x2e);
    CFuCC_ClearAcknowledged(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00089350  add -0xc,sp
ram:00089352  st.w lp,0x8[sp]
ram:00089356  st.w r29,0x4[sp]
ram:0008935a  mov r6,r29
ram:0008935c  cmp r0,r7
ram:0008935e  be 0x000893f8
ram:00089360  ld.bu 0x0[r7],r17
ram:00089364  st.w r17,0x0[sp]
ram:00089368  movea 0x0,sp,r10
ram:0008936c  ld.w 0x0[r10],r16
ram:00089370  cmp 0x5,r16
ram:00089372  bne 0x00089392
ram:00089374  ld.bu 0xa08[r29],r15
ram:00089378  cmp r0,r15
ram:0008937a  bne 0x0008940c
ram:0008937c  mov 0x1,r14
ram:0008937e  st.b r14,0xa08[r29]
ram:00089382  mov r29,r6
ram:00089384  movea 0x5b0,r29,r7
ram:00089388  movea 0x2e,r0,r8
ram:0008938c  jarl 0x00089418,lp
ram:00089390  br 0x0008940c
ram:00089392  LAB_ram_00089392: ld.w 0x0[r10],r13
ram:00089396  cmp 0x4,r13
ram:00089398  bne 0x0008940c
ram:0008939a  ld.bu 0xa08[r29],r12
ram:0008939e  cmp r0,r12
ram:000893a0  be 0x0008940c
ram:000893a2  st.b r0,0xa08[r29]
ram:000893a6  ld.bu 0x1060[r29],r11
ram:000893aa  cmp r0,r11
ram:000893ac  be 0x000893de
ram:000893ae  movea 0x10,r0,r6
ram:000893b2  mov 0x8,r7
ram:000893b4  jarl 0x0002e1e8,lp
ram:000893b8  mov 0xd5290,r6
ram:000893be  jarl 0x0002e230,lp
ram:000893c2  mov r29,r6
ram:000893c4  mov 0x0,r7
ram:000893c6  jarl 0x0008917a,lp
ram:000893ca  movea 0x10,r0,r6
ram:000893ce  mov 0x8,r7
ram:000893d0  jarl 0x0002e1e8,lp
ram:000893d4  mov 0xd52b4,r6
ram:000893da  jarl 0x0002e230,lp
ram:000893de  LAB_ram_000893de: st.b r0,0x1060[r29]
ram:000893e2  mov r29,r6
ram:000893e4  movea 0x5b0,r29,r7
ram:000893e8  movea 0x2e,r0,r8
ram:000893ec  jarl 0x0008961c,lp
ram:000893f0  mov r29,r6
ram:000893f2  jarl 0x00089866,lp
ram:000893f6  br 0x0008940c
ram:000893f8  LAB_ram_000893f8: movea 0x10,r0,r6
ram:000893fc  mov 0x2,r7
ram:000893fe  jarl 0x0002e1e8,lp
ram:00089402  mov 0xd52d8,r6
ram:00089408  jarl 0x0002e230,lp
ram:0008940c  LAB_ram_0008940c: ld.w 0x8[sp],lp
ram:00089410  ld.w 0x4[sp],r29
ram:00089414  add 0xc,sp
ram:00089416  jmp [lp]
*/
