// shell_cmd_powermgr @ ram:00032220  (240 bytes)

/* Command PowerMgr status */

bool shell_cmd_powermgr(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  atoi(&DAT_ram_010d4d1f);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("PowerMgr: PowerMgr status (s)\r\n");
      shell_print("Prints the status of the power manager \r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf81e);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"PowerMgr");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"powermgr");
    bVar2 = iVar1 == 0;
  }
  else if ((param_1 == 5) &&
          ((iVar1 = strcmp("status",&DAT_ram_010d4d1f), iVar1 == 0 ||
           (iVar1 = strcmp(&DAT_ram_000bf81c,&DAT_ram_010d4d1f), iVar1 == 0)))) {
    pm_print_state();
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00032220  add -0x10,sp
ram:00032222  st.w lp,0xc[sp]
ram:00032226  st.w r27,0x8[sp]
ram:0003222a  st.w r28,0x4[sp]
ram:0003222e  st.w r29,0x0[sp]
ram:00032232  mov r6,r27
ram:00032234  mov r7,r28
ram:00032236  mov 0x0,r29
ram:00032238  mov 0x10d4ccf,r16
ram:0003223e  addi 0x50,r16,r17
ram:00032242  mov r17,r6
ram:00032244  jarl 0x000b8924,lp
ram:00032248  mov r10,r11
ram:0003224a  sxb r11
ram:0003224c  mov r27,r11
ram:0003224e  cmp 0x3,r11
ram:00032250  bnc 0x0003225c
ram:00032252  cmp r0,r11
ram:00032254  be 0x000322a0
ram:00032256  cmp 0x2,r11
ram:00032258  be 0x00032290
ram:0003225a  br 0x000322f4
ram:0003225c  LAB_ram_0003225c: cmp 0x4,r11
ram:0003225e  bc 0x00032268
ram:00032260  be 0x00032278
ram:00032262  cmp 0x5,r11
ram:00032264  be 0x000322b8
ram:00032266  br 0x000322f4
ram:00032268  LAB_ram_00032268: mov r28,r6
ram:0003226a  mov 0xbf874,r7
ram:00032270  jarl 0x000b8076,lp
ram:00032274  mov 0x1,r29
ram:00032276  br 0x000322f4
ram:00032278  LAB_ram_00032278: mov r28,r6
ram:0003227a  mov 0xbf880,r7
ram:00032280  jarl 0x000b808a,lp
ram:00032284  mov r10,r11
ram:00032286  cmp r0,r11
ram:00032288  setfe r11
ram:0003228c  mov r11,r29
ram:0003228e  br 0x000322f4
ram:00032290  LAB_ram_00032290: mov r28,r6
ram:00032292  mov 0xbf81e,r7
ram:00032298  jarl 0x000b8076,lp
ram:0003229c  mov 0x1,r29
ram:0003229e  br 0x000322f4
ram:000322a0  LAB_ram_000322a0: mov 0xbf828,r6
ram:000322a6  jarl 0x0002e740,lp
ram:000322aa  mov 0xbf848,r6
ram:000322b0  jarl 0x0002e740,lp
ram:000322b4  mov 0x1,r29
ram:000322b6  br 0x000322f4
ram:000322b8  LAB_ram_000322b8: mov 0x10d4ccf,r14
ram:000322be  addi 0x50,r14,r15
ram:000322c2  mov r15,r7
ram:000322c4  mov 0xbf820,r6
ram:000322ca  jarl 0x000b808a,lp
ram:000322ce  cmp r0,r10
ram:000322d0  be 0x000322ee
ram:000322d2  mov 0x10d4ccf,r12
ram:000322d8  addi 0x50,r12,r13
ram:000322dc  mov r13,r7
ram:000322de  mov 0xbf81c,r6
ram:000322e4  jarl 0x000b808a,lp
ram:000322e8  mov r10,r11
ram:000322ea  cmp r0,r11
ram:000322ec  bne 0x000322f4
ram:000322ee  LAB_ram_000322ee: jarl 0x000a4f78,lp
ram:000322f2  mov 0x1,r29
ram:000322f4  LAB_ram_000322f4: mov r29,r11
ram:000322f6  zxb r11
ram:000322f8  mov r11,r10
ram:000322fa  ld.w 0xc[sp],lp
ram:000322fe  ld.w 0x0[sp],r29
ram:00032302  ld.w 0x4[sp],r28
ram:00032306  ld.w 0x8[sp],r27
ram:0003230a  addi 0x10,sp,sp
ram:0003230e  jmp [lp]
*/
