// furucomm_direct @ ram:0006caf4  (294 bytes)

/* Messages 0x74-0x7A and 0x5F, called at once */

void furucomm_direct(uint param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x76) {
    if (param_1 == 0x5f) {
      uVar1 = FuRuCom_SendFude(*param_2);
      log_begin_module(DAT_ram_010aa418,8);
      log_printf("ProcessFuDataExchange returns: %d",uVar1);
    }
    else if (param_1 == 0x74) {
      *(undefined4 *)(*param_2 + 8) = 0;
      DAT_ram_010aa42e = DAT_ram_010aa42e + -1;
      log_begin_module(DAT_ram_010aa418,8);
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
      log_begin_module(DAT_ram_010aa418,8);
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
ram:0006caf4  add -0x8,sp
ram:0006caf6  st.w lp,0x4[sp]
ram:0006cafa  st.w r29,0x0[sp]
ram:0006cafe  mov r7,r29
ram:0006cb00  mov r6,r10
ram:0006cb02  movea 0x76,r0,r18
ram:0006cb06  cmp r18,r10
ram:0006cb08  bnc 0x0006cb24
ram:0006cb0a  movea 0x5f,r0,r18
ram:0006cb0e  cmp r18,r10
ram:0006cb10  be 0x0006cbb6
ram:0006cb12  movea 0x74,r0,r18
ram:0006cb16  cmp r18,r10
ram:0006cb18  be 0x0006cb4c
ram:0006cb1a  movea 0x75,r0,r18
ram:0006cb1e  cmp r18,r10
ram:0006cb20  be 0x0006cb80
ram:0006cb22  br 0x0006cc0e
ram:0006cb24  LAB_ram_0006cb24: movea 0x79,r0,r18
ram:0006cb28  cmp r18,r10
ram:0006cb2a  bnc 0x0006cb38
ram:0006cb2c  movea 0x77,r0,r18
ram:0006cb30  cmp r18,r10
ram:0006cb32  bc 0x0006cb88
ram:0006cb34  be 0x0006cb92
ram:0006cb36  br 0x0006cbde
ram:0006cb38  LAB_ram_0006cb38: movea 0x7a,r0,r18
ram:0006cb3c  cmp r18,r10
ram:0006cb3e  bc 0x0006cb9a
ram:0006cb40  be 0x0006cba2
ram:0006cb42  movea 0x7b,r0,r18
ram:0006cb46  cmp r18,r10
ram:0006cb48  be 0x0006cbaa
ram:0006cb4a  br 0x0006cc0e
ram:0006cb4c  LAB_ram_0006cb4c: ld.w 0x0[r29],r17
ram:0006cb50  st.w r0,0x8[r17]
ram:0006cb54  mov 0x10aa42e,r10
ram:0006cb5a  ld.bu 0x0[r10],r16
ram:0006cb5e  add -0x1,r16
ram:0006cb60  st.b r16,0x0[r10]
ram:0006cb64  movhi 0x10b,r0,r6
ram:0006cb68  ld.w -0x5be8[r6],r6
ram:0006cb6c  mov 0x8,r7
ram:0006cb6e  jarl 0x0002e1c2,lp
ram:0006cb72  mov r29,r7
ram:0006cb74  mov 0xce67a,r6
ram:0006cb7a  jarl 0x0002e21e,lp
ram:0006cb7e  br 0x0006cc0e
ram:0006cb80  LAB_ram_0006cb80: mov r29,r6
ram:0006cb82  jarl 0x0006d922,lp
ram:0006cb86  br 0x0006cc0e
ram:0006cb88  LAB_ram_0006cb88: ld.w 0x0[r29],r6
ram:0006cb8c  jarl 0x0006d5e0,lp
ram:0006cb90  br 0x0006cc0e
ram:0006cb92  LAB_ram_0006cb92: mov r29,r6
ram:0006cb94  jarl 0x0006d5c0,lp
ram:0006cb98  br 0x0006cc0e
ram:0006cb9a  LAB_ram_0006cb9a: mov r29,r6
ram:0006cb9c  jarl 0x0006d646,lp
ram:0006cba0  br 0x0006cc0e
ram:0006cba2  LAB_ram_0006cba2: mov r29,r6
ram:0006cba4  jarl 0x0006d81a,lp
ram:0006cba8  br 0x0006cc0e
ram:0006cbaa  LAB_ram_0006cbaa: ld.bu 0x0[r29],r15
ram:0006cbae  mov r15,r6
ram:0006cbb0  jarl 0x0006d8da,lp
ram:0006cbb4  br 0x0006cc0e
ram:0006cbb6  LAB_ram_0006cbb6: ld.w 0x0[r29],r6
ram:0006cbba  jarl 0x0006dea8,lp
ram:0006cbbe  mov r10,r29
ram:0006cbc0  movhi 0x10b,r0,r6
ram:0006cbc4  ld.w -0x5be8[r6],r6
ram:0006cbc8  mov 0x8,r7
ram:0006cbca  jarl 0x0002e1c2,lp
ram:0006cbce  mov r29,r14
ram:0006cbd0  mov r14,r7
ram:0006cbd2  mov 0xce656,r6
ram:0006cbd8  jarl 0x0002e21e,lp
ram:0006cbdc  br 0x0006cc0e
ram:0006cbde  LAB_ram_0006cbde: mov r29,r10
ram:0006cbe0  ld.w 0x0[r10],r6
ram:0006cbe4  ld.w 0x4[r10],r7
ram:0006cbe8  ld.w 0x8[r10],r8
ram:0006cbec  jarl 0x0006e0e8,lp
ram:0006cbf0  mov r10,r29
ram:0006cbf2  movhi 0x10b,r0,r6
ram:0006cbf6  ld.w -0x5be8[r6],r6
ram:0006cbfa  mov 0x8,r7
ram:0006cbfc  jarl 0x0002e1c2,lp
ram:0006cc00  mov r29,r13
ram:0006cc02  mov r13,r7
ram:0006cc04  mov 0xce6b2,r6
ram:0006cc0a  jarl 0x0002e21e,lp
ram:0006cc0e  LAB_ram_0006cc0e: ld.w 0x4[sp],lp
ram:0006cc12  ld.w 0x0[sp],r29
ram:0006cc16  add 0x8,sp
ram:0006cc18  jmp [lp]
*/
