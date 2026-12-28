// FuRuCom_OnTpWod @ ram:0006db94  (160 bytes)

/* A received display text: copy into a buffer, post DAH_WOD_IND, free the transport buffer */

void FuRuCom_OnTpWod(int param_1)

{
  int iVar1;
  int local_c;
  
  if (param_1 != 0) {
    local_c = FuRuCom_AllocBuffer(*(undefined2 *)(param_1 + 8));
    if (local_c == 0) {
      FuRuCom_LogOutOfBuffers();
    }
    else {
      FuRuCom_CopyToBuffer(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_c);
      *(undefined4 *)(local_c + 0xc) = 1;
      *(undefined4 *)(local_c + 0x10) = DAT_ram_010d48d4;
      iVar1 = cs_post_message(0x31,&local_c,4);
      if (iVar1 == 0) {
        FuRuCom_ReleaseBuffer(local_c);
        log_begin_module(DAT_ram_010aa544,1);
        log_printf("FURUCOM_WodIndicationHandler: CS_PostMessage returns false\n");
      }
    }
  }
  if (param_1 != 0) {
    tp_free_buffer(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006db94  add -0xc,sp
ram:0006db96  st.w lp,0x8[sp]
ram:0006db9a  st.w r29,0x4[sp]
ram:0006db9e  mov r6,r29
ram:0006dba0  cmp r0,r29
ram:0006dba2  be 0x0006dc1e
ram:0006dba4  ld.hu 0x8[r29],r17
ram:0006dba8  mov r17,r6
ram:0006dbaa  jarl 0x0006d37a,lp
ram:0006dbae  st.w r10,0x0[sp]
ram:0006dbb2  ld.w 0x0[sp],r10
ram:0006dbb6  cmp r0,r10
ram:0006dbb8  be 0x0006dc1a
ram:0006dbba  ld.w 0x4[r29],r6
ram:0006dbbe  ld.hu 0x8[r29],r16
ram:0006dbc2  mov r16,r7
ram:0006dbc4  ld.w 0x0[sp],r8
ram:0006dbc8  jarl 0x0006d342,lp
ram:0006dbcc  ld.w 0x0[sp],r15
ram:0006dbd0  mov 0x1,r14
ram:0006dbd2  st.w r14,0xc[r15]
ram:0006dbd6  ld.w 0x0[sp],r13
ram:0006dbda  movhi 0x10d,r0,r12
ram:0006dbde  ld.w 0x48d4[r12],r12
ram:0006dbe2  st.w r12,0x10[r13]
ram:0006dbe6  movea 0x0,sp,r7
ram:0006dbea  movea 0x31,r0,r6
ram:0006dbee  mov 0x4,r8
ram:0006dbf0  jarl 0x00039c00,lp
ram:0006dbf4  cmp r0,r10
ram:0006dbf6  bne 0x0006dc1e
ram:0006dbf8  ld.w 0x0[sp],r6
ram:0006dbfc  jarl 0x0006d2fc,lp
ram:0006dc00  movhi 0x10b,r0,r6
ram:0006dc04  ld.w -0x5abc[r6],r6
ram:0006dc08  mov 0x1,r7
ram:0006dc0a  jarl 0x0002e1d4,lp
ram:0006dc0e  mov 0xcf986,r6
ram:0006dc14  jarl 0x0002e230,lp
ram:0006dc18  br 0x0006dc1e
ram:0006dc1a  LAB_ram_0006dc1a: jarl 0x0006d1b8,lp
ram:0006dc1e  LAB_ram_0006dc1e: cmp r0,r29
ram:0006dc20  be 0x0006dc28
ram:0006dc22  mov r29,r6
ram:0006dc24  jarl 0x00022ada,lp
ram:0006dc28  LAB_ram_0006dc28: ld.w 0x8[sp],lp
ram:0006dc2c  ld.w 0x4[sp],r29
ram:0006dc30  add 0xc,sp
ram:0006dc32  jmp [lp]
*/
