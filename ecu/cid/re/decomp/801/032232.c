// shell_cmd_powermgr @ ram:00032232  (240 bytes)

/* Command PowerMgr status */

bool shell_cmd_powermgr(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  atoi(&DAT_ram_010d5647);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("PowerMgr: PowerMgr status (s)\r\n");
      shell_print("Prints the status of the power manager \r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000c06ea);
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
          ((iVar1 = strcmp("status",&DAT_ram_010d5647), iVar1 == 0 ||
           (iVar1 = strcmp(&DAT_ram_000c06e8,&DAT_ram_010d5647), iVar1 == 0)))) {
    pm_print_state();
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00032232  add -0x10,sp
ram:00032234  st.w lp,0xc[sp]
ram:00032238  st.w r27,0x8[sp]
ram:0003223c  st.w r28,0x4[sp]
ram:00032240  st.w r29,0x0[sp]
ram:00032244  mov r6,r27
ram:00032246  mov r7,r28
ram:00032248  mov 0x0,r29
ram:0003224a  mov 0x10d55f7,r16
ram:00032250  addi 0x50,r16,r17
ram:00032254  mov r17,r6
ram:00032256  jarl 0x000b97d4,lp
ram:0003225a  mov r10,r11
ram:0003225c  sxb r11
ram:0003225e  mov r27,r11
ram:00032260  cmp 0x3,r11
ram:00032262  bnc 0x0003226e
ram:00032264  cmp r0,r11
ram:00032266  be 0x000322b2
ram:00032268  cmp 0x2,r11
ram:0003226a  be 0x000322a2
ram:0003226c  br 0x00032306
ram:0003226e  LAB_ram_0003226e: cmp 0x4,r11
ram:00032270  bc 0x0003227a
ram:00032272  be 0x0003228a
ram:00032274  cmp 0x5,r11
ram:00032276  be 0x000322ca
ram:00032278  br 0x00032306
ram:0003227a  LAB_ram_0003227a: mov r28,r6
ram:0003227c  mov 0xc0740,r7
ram:00032282  jarl 0x000b8f26,lp
ram:00032286  mov 0x1,r29
ram:00032288  br 0x00032306
ram:0003228a  LAB_ram_0003228a: mov r28,r6
ram:0003228c  mov 0xc074c,r7
ram:00032292  jarl 0x000b8f3a,lp
ram:00032296  mov r10,r11
ram:00032298  cmp r0,r11
ram:0003229a  setfe r11
ram:0003229e  mov r11,r29
ram:000322a0  br 0x00032306
ram:000322a2  LAB_ram_000322a2: mov r28,r6
ram:000322a4  mov 0xc06ea,r7
ram:000322aa  jarl 0x000b8f26,lp
ram:000322ae  mov 0x1,r29
ram:000322b0  br 0x00032306
ram:000322b2  LAB_ram_000322b2: mov 0xc06f4,r6
ram:000322b8  jarl 0x0002e752,lp
ram:000322bc  mov 0xc0714,r6
ram:000322c2  jarl 0x0002e752,lp
ram:000322c6  mov 0x1,r29
ram:000322c8  br 0x00032306
ram:000322ca  LAB_ram_000322ca: mov 0x10d55f7,r14
ram:000322d0  addi 0x50,r14,r15
ram:000322d4  mov r15,r7
ram:000322d6  mov 0xc06ec,r6
ram:000322dc  jarl 0x000b8f3a,lp
ram:000322e0  cmp r0,r10
ram:000322e2  be 0x00032300
ram:000322e4  mov 0x10d55f7,r12
ram:000322ea  addi 0x50,r12,r13
ram:000322ee  mov r13,r7
ram:000322f0  mov 0xc06e8,r6
ram:000322f6  jarl 0x000b8f3a,lp
ram:000322fa  mov r10,r11
ram:000322fc  cmp r0,r11
ram:000322fe  bne 0x00032306
ram:00032300  LAB_ram_00032300: jarl 0x000a5e2a,lp
ram:00032304  mov 0x1,r29
ram:00032306  LAB_ram_00032306: mov r29,r11
ram:00032308  zxb r11
ram:0003230a  mov r11,r10
ram:0003230c  ld.w 0xc[sp],lp
ram:00032310  ld.w 0x0[sp],r29
ram:00032314  ld.w 0x4[sp],r28
ram:00032318  ld.w 0x8[sp],r27
ram:0003231c  addi 0x10,sp,sp
ram:00032320  jmp [lp]
*/
