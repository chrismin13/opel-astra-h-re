// FUN_ram_000328a8 @ ram:000328a8  (300 bytes)

bool FUN_ram_000328a8(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  uVar1 = FUN_ram_000bed60(&DAT_ram_01046437);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CheckCtrl: CheckCtrl [CANsignal: cc_id] [value]\r\n");
      shell_print("Simulate a CAN signal to activate/deactivate a check control popup \r\n");
      shell_print("CANsignal = CC_ID of CAN signal (CC_ID between 1 and 46) \r\n");
      shell_print("value = [0/1]: 0 indicates ok and 1 indicates error \r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c6020);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"CheckCtrl");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000be4c6(param_2,"checkctrl");
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c601c);
    if (iVar2 == 0) {
      FUN_ram_0008a82a(uVar1,1);
    }
    else {
      iVar2 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c601e);
      if (iVar2 == 0) {
        FUN_ram_0008a82a(uVar1,0);
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:000328a8  addi -0x14,sp,sp
ram:000328ac  st.w lp,0x10[sp]
ram:000328b0  st.w r26,0xc[sp]
ram:000328b4  st.w r27,0x8[sp]
ram:000328b8  st.w r28,0x4[sp]
ram:000328bc  st.w r29,0x0[sp]
ram:000328c0  mov r6,r26
ram:000328c2  mov r7,r28
ram:000328c4  mov 0x0,r29
ram:000328c6  mov 0x10463e7,r16
ram:000328cc  addi 0x50,r16,r17
ram:000328d0  mov r17,r6
ram:000328d2  jarl 0x000bed60,lp
ram:000328d6  mov r10,r11
ram:000328d8  sxb r11
ram:000328da  mov r11,r27
ram:000328dc  mov r26,r11
ram:000328de  cmp 0x3,r11
ram:000328e0  bnc 0x000328ec
ram:000328e2  cmp r0,r11
ram:000328e4  be 0x00032930
ram:000328e6  cmp 0x2,r11
ram:000328e8  be 0x00032920
ram:000328ea  br 0x000329b2
ram:000328ec  LAB_ram_000328ec: cmp 0x4,r11
ram:000328ee  bc 0x000328f8
ram:000328f0  be 0x00032908
ram:000328f2  cmp 0x5,r11
ram:000328f4  be 0x0003295c
ram:000328f6  br 0x000329b2
ram:000328f8  LAB_ram_000328f8: mov r28,r6
ram:000328fa  mov 0xc6060,r7
ram:00032900  jarl 0x000be4b2,lp
ram:00032904  mov 0x1,r29
ram:00032906  br 0x000329b2
ram:00032908  LAB_ram_00032908: mov r28,r6
ram:0003290a  mov 0xc606c,r7
ram:00032910  jarl 0x000be4c6,lp
ram:00032914  mov r10,r11
ram:00032916  cmp r0,r11
ram:00032918  setfe r11
ram:0003291c  mov r11,r29
ram:0003291e  br 0x000329b2
ram:00032920  LAB_ram_00032920: mov r28,r6
ram:00032922  mov 0xc6020,r7
ram:00032928  jarl 0x000be4b2,lp
ram:0003292c  mov 0x1,r29
ram:0003292e  br 0x000329b2
ram:00032930  LAB_ram_00032930: mov 0xc6078,r6
ram:00032936  jarl 0x0002efe2,lp
ram:0003293a  mov 0xc60e4,r6
ram:00032940  jarl 0x0002efe2,lp
ram:00032944  mov 0xc6024,r6
ram:0003294a  jarl 0x0002efe2,lp
ram:0003294e  mov 0xc60ac,r6
ram:00032954  jarl 0x0002efe2,lp
ram:00032958  mov 0x1,r29
ram:0003295a  br 0x000329b2
ram:0003295c  LAB_ram_0003295c: mov 0x10463e7,r14
ram:00032962  addi 0xa0,r14,r15
ram:00032966  mov r15,r6
ram:00032968  mov 0xc601c,r7
ram:0003296e  jarl 0x000be4c6,lp
ram:00032972  cmp r0,r10
ram:00032974  bne 0x00032986
ram:00032976  mov r27,r13
ram:00032978  zxb r13
ram:0003297a  mov r13,r12
ram:0003297c  mov r12,r6
ram:0003297e  mov 0x1,r7
ram:00032980  jarl 0x0008a82a,lp
ram:00032984  br 0x000329b0
ram:00032986  LAB_ram_00032986: mov 0x10463e7,r10
ram:0003298c  addi 0xa0,r10,r11
ram:00032990  mov r11,r6
ram:00032992  mov 0xc601e,r7
ram:00032998  jarl 0x000be4c6,lp
ram:0003299c  mov r10,r11
ram:0003299e  cmp r0,r11
ram:000329a0  bne 0x000329b0
ram:000329a2  mov r27,r17
ram:000329a4  zxb r17
ram:000329a6  mov r17,r16
ram:000329a8  mov r16,r6
ram:000329aa  mov 0x0,r7
ram:000329ac  jarl 0x0008a82a,lp
ram:000329b0  LAB_ram_000329b0: mov 0x1,r29
ram:000329b2  LAB_ram_000329b2: mov r29,r15
ram:000329b4  mov r15,r11
ram:000329b6  zxb r11
ram:000329b8  mov r11,r10
ram:000329ba  ld.w 0x10[sp],lp
ram:000329be  ld.w 0x0[sp],r29
ram:000329c2  ld.w 0x4[sp],r28
ram:000329c6  ld.w 0x8[sp],r27
ram:000329ca  ld.w 0xc[sp],r26
ram:000329ce  addi 0x14,sp,sp
ram:000329d2  jmp [lp]
*/
