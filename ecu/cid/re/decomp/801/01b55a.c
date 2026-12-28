// diag_tp_received @ ram:0001b55a  (138 bytes)

/* Takes a request; a tester-present to all is dropped at once, other requests wait */

void diag_tp_received(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      diag_set_event(1);
      DAT_ram_01083930 = param_1;
      iVar1 = DAT_ram_01083934;
    }
    else if ((*(char *)(param_1 + 0xb) == -2) || (*(char *)(param_1 + 0xb) == 'b')) {
      diag_set_event(1);
      iVar1 = param_1;
      if ((*(short *)(param_1 + 8) == 1) && (iVar1 = param_1, **(char **)(param_1 + 4) == '>')) {
        diag_set_event(0);
        tp_free_buffer(param_1);
        iVar1 = DAT_ram_01083934;
      }
    }
    else {
      tp_free_buffer(param_1);
      iVar1 = DAT_ram_01083934;
    }
  }
  else {
    tp_free_buffer(param_1);
    iVar1 = DAT_ram_01083934;
  }
  DAT_ram_01083934 = iVar1;
  return;
}


/* ---- disassembly ----
ram:0001b55a  add -0x8,sp
ram:0001b55c  st.w lp,0x4[sp]
ram:0001b560  st.w r29,0x0[sp]
ram:0001b564  mov r6,r29
ram:0001b566  cmp r0,r7
ram:0001b568  bne 0x0001b5d2
ram:0001b56a  ld.bu 0xd[r29],r17
ram:0001b56e  cmp r0,r17
ram:0001b570  bne 0x0001b582
ram:0001b572  mov 0x1,r6
ram:0001b574  jarl 0x0001d394,lp
ram:0001b578  movhi 0x108,r0,r1
ram:0001b57c  st.w r29,0x3930[r1]
ram:0001b580  br 0x0001b5d8
ram:0001b582  LAB_ram_0001b582: ld.bu 0xb[r29],r16
ram:0001b586  addi -0xfe,r16,r0
ram:0001b58a  be 0x0001b596
ram:0001b58c  ld.bu 0xb[r29],r15
ram:0001b590  addi -0x62,r15,r0
ram:0001b594  bne 0x0001b5ca
ram:0001b596  LAB_ram_0001b596: mov 0x1,r6
ram:0001b598  jarl 0x0001d394,lp
ram:0001b59c  ld.hu 0x8[r29],r14
ram:0001b5a0  cmp 0x1,r14
ram:0001b5a2  bne 0x0001b5c0
ram:0001b5a4  ld.w 0x4[r29],r13
ram:0001b5a8  ld.bu 0x0[r13],r12
ram:0001b5ac  addi -0x3e,r12,r0
ram:0001b5b0  bne 0x0001b5c0
ram:0001b5b2  mov 0x0,r6
ram:0001b5b4  jarl 0x0001d394,lp
ram:0001b5b8  mov r29,r6
ram:0001b5ba  jarl 0x00022ada,lp
ram:0001b5be  br 0x0001b5d8
ram:0001b5c0  LAB_ram_0001b5c0: movhi 0x108,r0,r1
ram:0001b5c4  st.w r29,0x3934[r1]
ram:0001b5c8  br 0x0001b5d8
ram:0001b5ca  LAB_ram_0001b5ca: mov r29,r6
ram:0001b5cc  jarl 0x00022ada,lp
ram:0001b5d0  br 0x0001b5d8
ram:0001b5d2  LAB_ram_0001b5d2: mov r29,r6
ram:0001b5d4  jarl 0x00022ada,lp
ram:0001b5d8  LAB_ram_0001b5d8: ld.w 0x4[sp],lp
ram:0001b5dc  ld.w 0x0[sp],r29
ram:0001b5e0  add 0x8,sp
ram:0001b5e2  jmp [lp]
*/
