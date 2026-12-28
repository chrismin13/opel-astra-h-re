// furucomm_direct @ ram:0006cc98  (294 bytes)

/* Messages 0x74-0x7A and 0x5F, called at once */

void furucomm_direct(uint param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x76) {
    if (param_1 == 0x5f) {
      uVar1 = FuRuCom_SendFude(*param_2);
      log_begin_module(DAT_ram_010aa544,8);
      log_printf("ProcessFuDataExchange returns: %d",uVar1);
    }
    else if (param_1 == 0x74) {
      *(undefined4 *)(*param_2 + 8) = 0;
      DAT_ram_010aa55a = DAT_ram_010aa55a + -1;
      log_begin_module(DAT_ram_010aa544,8);
      log_printf("Furucomm MsgHandler. Buffer released. bufferHandle: %x",param_2);
    }
    else if (param_1 == 0x75) {
      FuRuCom_RequestBuffer(param_2);
    }
  }
  else if (param_1 < 0x79) {
    if (param_1 < 0x77) {
      FuRuCom_ForwardWod(*param_2);
    }
    else if (param_1 == 0x77) {
      FuRuCom_ForwardPrioRequest(param_2);
    }
    else {
      uVar1 = FuRuCom_SendFudeSingle(*param_2,param_2[1],param_2[2]);
      log_begin_module(DAT_ram_010aa544,8);
      log_printf("ProcessFuDataExchangeExternalEcu returns: %d",uVar1);
    }
  }
  else if (param_1 < 0x7a) {
    FuRuCom_SendDisplayResponse(param_2);
  }
  else if (param_1 == 0x7a) {
    FuRuCom_SendDisplayPrioState(param_2);
  }
  else if (param_1 == 0x7b) {
    FuRuCom_SendTestModeState((char)*param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0006cc98  add -0x8,sp
ram:0006cc9a  st.w lp,0x4[sp]
ram:0006cc9e  st.w r29,0x0[sp]
ram:0006cca2  mov r7,r29
ram:0006cca4  mov r6,r10
ram:0006cca6  movea 0x76,r0,r18
ram:0006ccaa  cmp r18,r10
ram:0006ccac  bnc 0x0006ccc8
ram:0006ccae  movea 0x5f,r0,r18
ram:0006ccb2  cmp r18,r10
ram:0006ccb4  be 0x0006cd5a
ram:0006ccb6  movea 0x74,r0,r18
ram:0006ccba  cmp r18,r10
ram:0006ccbc  be 0x0006ccf0
ram:0006ccbe  movea 0x75,r0,r18
ram:0006ccc2  cmp r18,r10
ram:0006ccc4  be 0x0006cd24
ram:0006ccc6  br 0x0006cdb2
ram:0006ccc8  LAB_ram_0006ccc8: movea 0x79,r0,r18
ram:0006cccc  cmp r18,r10
ram:0006ccce  bnc 0x0006ccdc
ram:0006ccd0  movea 0x77,r0,r18
ram:0006ccd4  cmp r18,r10
ram:0006ccd6  bc 0x0006cd2c
ram:0006ccd8  be 0x0006cd36
ram:0006ccda  br 0x0006cd82
ram:0006ccdc  LAB_ram_0006ccdc: movea 0x7a,r0,r18
ram:0006cce0  cmp r18,r10
ram:0006cce2  bc 0x0006cd3e
ram:0006cce4  be 0x0006cd46
ram:0006cce6  movea 0x7b,r0,r18
ram:0006ccea  cmp r18,r10
ram:0006ccec  be 0x0006cd4e
ram:0006ccee  br 0x0006cdb2
ram:0006ccf0  LAB_ram_0006ccf0: ld.w 0x0[r29],r17
ram:0006ccf4  st.w r0,0x8[r17]
ram:0006ccf8  mov 0x10aa55a,r10
ram:0006ccfe  ld.bu 0x0[r10],r16
ram:0006cd02  add -0x1,r16
ram:0006cd04  st.b r16,0x0[r10]
ram:0006cd08  movhi 0x10b,r0,r6
ram:0006cd0c  ld.w -0x5abc[r6],r6
ram:0006cd10  mov 0x8,r7
ram:0006cd12  jarl 0x0002e1d4,lp
ram:0006cd16  mov r29,r7
ram:0006cd18  mov 0xcf69a,r6
ram:0006cd1e  jarl 0x0002e230,lp
ram:0006cd22  br 0x0006cdb2
ram:0006cd24  LAB_ram_0006cd24: mov r29,r6
ram:0006cd26  jarl 0x0006dac6,lp
ram:0006cd2a  br 0x0006cdb2
ram:0006cd2c  LAB_ram_0006cd2c: ld.w 0x0[r29],r6
ram:0006cd30  jarl 0x0006d784,lp
ram:0006cd34  br 0x0006cdb2
ram:0006cd36  LAB_ram_0006cd36: mov r29,r6
ram:0006cd38  jarl 0x0006d764,lp
ram:0006cd3c  br 0x0006cdb2
ram:0006cd3e  LAB_ram_0006cd3e: mov r29,r6
ram:0006cd40  jarl 0x0006d7ea,lp
ram:0006cd44  br 0x0006cdb2
ram:0006cd46  LAB_ram_0006cd46: mov r29,r6
ram:0006cd48  jarl 0x0006d9be,lp
ram:0006cd4c  br 0x0006cdb2
ram:0006cd4e  LAB_ram_0006cd4e: ld.bu 0x0[r29],r15
ram:0006cd52  mov r15,r6
ram:0006cd54  jarl 0x0006da7e,lp
ram:0006cd58  br 0x0006cdb2
ram:0006cd5a  LAB_ram_0006cd5a: ld.w 0x0[r29],r6
ram:0006cd5e  jarl 0x0006e04c,lp
ram:0006cd62  mov r10,r29
ram:0006cd64  movhi 0x10b,r0,r6
ram:0006cd68  ld.w -0x5abc[r6],r6
ram:0006cd6c  mov 0x8,r7
ram:0006cd6e  jarl 0x0002e1d4,lp
ram:0006cd72  mov r29,r14
ram:0006cd74  mov r14,r7
ram:0006cd76  mov 0xcf676,r6
ram:0006cd7c  jarl 0x0002e230,lp
ram:0006cd80  br 0x0006cdb2
ram:0006cd82  LAB_ram_0006cd82: mov r29,r10
ram:0006cd84  ld.w 0x0[r10],r6
ram:0006cd88  ld.w 0x4[r10],r7
ram:0006cd8c  ld.w 0x8[r10],r8
ram:0006cd90  jarl 0x0006e28c,lp
ram:0006cd94  mov r10,r29
ram:0006cd96  movhi 0x10b,r0,r6
ram:0006cd9a  ld.w -0x5abc[r6],r6
ram:0006cd9e  mov 0x8,r7
ram:0006cda0  jarl 0x0002e1d4,lp
ram:0006cda4  mov r29,r13
ram:0006cda6  mov r13,r7
ram:0006cda8  mov 0xcf6d2,r6
ram:0006cdae  jarl 0x0002e230,lp
ram:0006cdb2  LAB_ram_0006cdb2: ld.w 0x4[sp],lp
ram:0006cdb6  ld.w 0x0[sp],r29
ram:0006cdba  add 0x8,sp
ram:0006cdbc  jmp [lp]
*/
