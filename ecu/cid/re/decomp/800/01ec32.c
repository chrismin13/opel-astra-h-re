// diag_ls_tp_received @ ram:0001ec32  (138 bytes)

/* LS-CAN: takes a request */

void diag_ls_tp_received(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      diag_ls_set_event(1);
      DAT_ram_01083b14 = param_1;
      iVar1 = DAT_ram_01083b18;
    }
    else if ((*(char *)(param_1 + 0xb) == -2) || (*(char *)(param_1 + 0xb) == 'b')) {
      diag_ls_set_event(1);
      iVar1 = param_1;
      if ((*(short *)(param_1 + 8) == 1) && (iVar1 = param_1, **(char **)(param_1 + 4) == '>')) {
        diag_ls_set_event(0);
        tp_free_buffer(param_1);
        iVar1 = DAT_ram_01083b18;
      }
    }
    else {
      tp_free_buffer(param_1);
      iVar1 = DAT_ram_01083b18;
    }
  }
  else {
    tp_free_buffer(param_1);
    iVar1 = DAT_ram_01083b18;
  }
  DAT_ram_01083b18 = iVar1;
  return;
}


/* ---- disassembly ----
ram:0001ec32  add -0x8,sp
ram:0001ec34  st.w lp,0x4[sp]
ram:0001ec38  st.w r29,0x0[sp]
ram:0001ec3c  mov r6,r29
ram:0001ec3e  cmp r0,r7
ram:0001ec40  bne 0x0001ecaa
ram:0001ec42  ld.bu 0xd[r29],r17
ram:0001ec46  cmp r0,r17
ram:0001ec48  bne 0x0001ec5a
ram:0001ec4a  mov 0x1,r6
ram:0001ec4c  jarl 0x0001fae2,lp
ram:0001ec50  movhi 0x108,r0,r1
ram:0001ec54  st.w r29,0x3b14[r1]
ram:0001ec58  br 0x0001ecb0
ram:0001ec5a  LAB_ram_0001ec5a: ld.bu 0xb[r29],r16
ram:0001ec5e  addi -0xfe,r16,r0
ram:0001ec62  be 0x0001ec6e
ram:0001ec64  ld.bu 0xb[r29],r15
ram:0001ec68  addi -0x62,r15,r0
ram:0001ec6c  bne 0x0001eca2
ram:0001ec6e  LAB_ram_0001ec6e: mov 0x1,r6
ram:0001ec70  jarl 0x0001fae2,lp
ram:0001ec74  ld.hu 0x8[r29],r14
ram:0001ec78  cmp 0x1,r14
ram:0001ec7a  bne 0x0001ec98
ram:0001ec7c  ld.w 0x4[r29],r13
ram:0001ec80  ld.bu 0x0[r13],r12
ram:0001ec84  addi -0x3e,r12,r0
ram:0001ec88  bne 0x0001ec98
ram:0001ec8a  mov 0x0,r6
ram:0001ec8c  jarl 0x0001fae2,lp
ram:0001ec90  mov r29,r6
ram:0001ec92  jarl 0x00022ada,lp
ram:0001ec96  br 0x0001ecb0
ram:0001ec98  LAB_ram_0001ec98: movhi 0x108,r0,r1
ram:0001ec9c  st.w r29,0x3b18[r1]
ram:0001eca0  br 0x0001ecb0
ram:0001eca2  LAB_ram_0001eca2: mov r29,r6
ram:0001eca4  jarl 0x00022ada,lp
ram:0001eca8  br 0x0001ecb0
ram:0001ecaa  LAB_ram_0001ecaa: mov r29,r6
ram:0001ecac  jarl 0x00022ada,lp
ram:0001ecb0  LAB_ram_0001ecb0: ld.w 0x4[sp],lp
ram:0001ecb4  ld.w 0x0[sp],r29
ram:0001ecb8  add 0x8,sp
ram:0001ecba  jmp [lp]
*/
