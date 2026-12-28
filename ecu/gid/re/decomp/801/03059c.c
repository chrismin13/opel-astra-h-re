// FUN_ram_0003059c @ ram:0003059c  (238 bytes)

bool FUN_ram_0003059c(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("GetRawADValue: GetRawADValue [arg] \r\n");
      FUN_ram_000bd96e(&DAT_ram_0104692f,"arg is the channel id (0-%d).\r\n",0xb);
      shell_print(&DAT_ram_0104692f);
      bVar4 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,"dctrl");
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"GetRawADValue");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000be4c6(param_2,"getrawadvalue");
    bVar4 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = FUN_ram_00032ca2(&DAT_ram_01046437);
    if (uVar1 < 0xc) {
      uVar3 = FUN_ram_00023374(uVar1);
      FUN_ram_000bd96e(&DAT_ram_0104692f,"AD value for channel %d: %d\r\n",uVar1,uVar3);
      shell_print(&DAT_ram_0104692f);
      bVar4 = true;
    }
    else {
      shell_print("Not a valid AD channel!\r\n");
      bVar4 = true;
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0003059c  add -0x8,sp
ram:0003059e  st.w lp,0x4[sp]
ram:000305a2  st.w r29,0x0[sp]
ram:000305a6  mov r7,r12
ram:000305a8  mov 0x0,r11
ram:000305aa  mov r6,r10
ram:000305ac  cmp 0x3,r10
ram:000305ae  bnc 0x000305ba
ram:000305b0  cmp r0,r10
ram:000305b2  be 0x000305fc
ram:000305b4  cmp 0x2,r10
ram:000305b6  be 0x000305ec
ram:000305b8  br 0x0003067a
ram:000305ba  LAB_ram_000305ba: cmp 0x4,r10
ram:000305bc  bc 0x000305c6
ram:000305be  be 0x000305d6
ram:000305c0  cmp 0x5,r10
ram:000305c2  be 0x00030626
ram:000305c4  br 0x0003067a
ram:000305c6  LAB_ram_000305c6: mov r12,r6
ram:000305c8  mov 0xc4878,r7
ram:000305ce  jarl 0x000be4b2,lp
ram:000305d2  mov 0x1,r11
ram:000305d4  br 0x0003067a
ram:000305d6  LAB_ram_000305d6: mov r12,r6
ram:000305d8  mov 0xc4888,r7
ram:000305de  jarl 0x000be4c6,lp
ram:000305e2  mov r10,r11
ram:000305e4  cmp r0,r11
ram:000305e6  setfe r11
ram:000305ea  br 0x0003067a
ram:000305ec  LAB_ram_000305ec: mov r12,r6
ram:000305ee  mov 0xc4850,r7
ram:000305f4  jarl 0x000be4b2,lp
ram:000305f8  mov 0x1,r11
ram:000305fa  br 0x0003067a
ram:000305fc  LAB_ram_000305fc: mov 0xc4898,r6
ram:00030602  jarl 0x0002efe2,lp
ram:00030606  mov 0x104692f,r6
ram:0003060c  mov 0xc4858,r7
ram:00030612  mov 0xb,r8
ram:00030614  jarl 0x000bd96e,lp
ram:00030618  mov 0x104692f,r6
ram:0003061e  jarl 0x0002efe2,lp
ram:00030622  mov 0x1,r11
ram:00030624  br 0x0003067a
ram:00030626  LAB_ram_00030626: mov 0x10463e7,r16
ram:0003062c  addi 0x50,r16,r17
ram:00030630  mov r17,r6
ram:00030632  jarl 0x00032ca2,lp
ram:00030636  zxh r10
ram:00030638  mov r10,r29
ram:0003063a  mov r29,r15
ram:0003063c  cmp 0xc,r15
ram:0003063e  bnc 0x0003066e
ram:00030640  mov r29,r14
ram:00030642  mov r14,r6
ram:00030644  jarl 0x00023374,lp
ram:00030648  mov r29,r13
ram:0003064a  mov r13,r8
ram:0003064c  mov r10,r12
ram:0003064e  mov r12,r9
ram:00030650  mov 0x104692f,r6
ram:00030656  mov 0xc48c0,r7
ram:0003065c  jarl 0x000bd96e,lp
ram:00030660  mov 0x104692f,r6
ram:00030666  jarl 0x0002efe2,lp
ram:0003066a  mov 0x1,r11
ram:0003066c  br 0x0003067a
ram:0003066e  LAB_ram_0003066e: mov 0xc48e0,r6
ram:00030674  jarl 0x0002efe2,lp
ram:00030678  mov 0x1,r11
ram:0003067a  LAB_ram_0003067a: zxb r11
ram:0003067c  mov r11,r10
ram:0003067e  ld.w 0x4[sp],lp
ram:00030682  ld.w 0x0[sp],r29
ram:00030686  add 0x8,sp
ram:00030688  jmp [lp]
*/
