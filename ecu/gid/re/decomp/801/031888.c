// FUN_ram_00031888 @ ram:00031888  (532 bytes)

bool FUN_ram_00031888(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgText: DbgText [\'off\' | \'toggle_frame\' | \'size\' | \'uncoded]\r\n");
      shell_print("         DbgText [\'font\' | \'alignment\']\r\n");
      shell_print(" \'off\'         : Turn of text debugging.\r\n");
      shell_print(" \'size\'        : The size of the text area set.\r\n");
      shell_print(" \'toggle_frame\': toggle frame around the text area.\r\n");
      shell_print(" \'uncoded\'     : remove character decoding.\r\n");
      shell_print(" \'font\'        : Write default font.\r\n");
      shell_print(" \'alignment\'   : Write default alignment.\r\n\r\n");
      shell_print(" ex: dbgtext size\r\n");
      shell_print("     dbgtext toggle_frame\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c5678);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"DbgText");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"dbgtext");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5674,&DAT_ram_01046437);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5678,&DAT_ram_01046437), iVar1 == 0))
    {
      FUN_ram_0004b6be(0);
      shell_print("Text debugging disabled.\r\n");
      bVar2 = true;
    }
    else {
      iVar1 = FUN_ram_000be4c6(&DAT_ram_000c567c,&DAT_ram_01046437);
      if (iVar1 == 0) {
        FUN_ram_0004b6be(1);
        shell_print("Text fields are now showing size.\r\n");
        bVar2 = true;
      }
      else {
        iVar1 = FUN_ram_000be4c6("toggle_frame",&DAT_ram_01046437);
        if (iVar1 == 0) {
          FUN_ram_0004b6aa();
          shell_print("Frames toggled.\r\n");
          bVar2 = true;
        }
        else {
          iVar1 = FUN_ram_000be4c6("uncoded",&DAT_ram_01046437);
          if (iVar1 == 0) {
            FUN_ram_0004b6be(2);
            shell_print("Text fields are not decoded.\r\n");
            bVar2 = true;
          }
          else {
            iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5684,&DAT_ram_01046437);
            if (iVar1 == 0) {
              FUN_ram_0004b6be(3);
              shell_print("Text fields default font displayed.\r\n");
              bVar2 = true;
            }
            else {
              iVar1 = FUN_ram_000be4c6("alignment",&DAT_ram_01046437);
              if (iVar1 == 0) {
                FUN_ram_0004b6be(4);
                shell_print("Text fields default alignment displayed.\r\n");
                bVar2 = true;
              }
            }
          }
        }
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00031888  add -0x8,sp
ram:0003188a  st.w lp,0x4[sp]
ram:0003188e  st.w r29,0x0[sp]
ram:00031892  mov r7,r11
ram:00031894  mov 0x0,r29
ram:00031896  mov r6,r10
ram:00031898  cmp 0x3,r10
ram:0003189a  bnc 0x000318a8
ram:0003189c  cmp r0,r10
ram:0003189e  be 0x000318f4
ram:000318a0  cmp 0x2,r10
ram:000318a2  be 0x000318e2
ram:000318a4  jr 0x00031a8a
ram:000318a8  LAB_ram_000318a8: cmp 0x4,r10
ram:000318aa  bc 0x000318b6
ram:000318ac  be 0x000318c8
ram:000318ae  cmp 0x5,r10
ram:000318b0  be 0x0003195e
ram:000318b2  jr 0x00031a8a
ram:000318b6  LAB_ram_000318b6: mov r11,r6
ram:000318b8  mov 0xc565c,r7
ram:000318be  jarl 0x000be4b2,lp
ram:000318c2  mov 0x1,r29
ram:000318c4  jr 0x00031a8a
ram:000318c8  LAB_ram_000318c8: mov r11,r6
ram:000318ca  mov 0xc5664,r7
ram:000318d0  jarl 0x000be4c6,lp
ram:000318d4  mov r10,r11
ram:000318d6  cmp r0,r11
ram:000318d8  setfe r11
ram:000318dc  mov r11,r29
ram:000318de  jr 0x00031a8a
ram:000318e2  LAB_ram_000318e2: mov r11,r6
ram:000318e4  mov 0xc5678,r7
ram:000318ea  jarl 0x000be4b2,lp
ram:000318ee  mov 0x1,r29
ram:000318f0  jr 0x00031a8a
ram:000318f4  LAB_ram_000318f4: mov 0xc568c,r6
ram:000318fa  jarl 0x0002efe2,lp
ram:000318fe  mov 0xc5720,r6
ram:00031904  jarl 0x0002efe2,lp
ram:00031908  mov 0xc5860,r6
ram:0003190e  jarl 0x0002efe2,lp
ram:00031912  mov 0xc574c,r6
ram:00031918  jarl 0x0002efe2,lp
ram:0003191c  mov 0xc5780,r6
ram:00031922  jarl 0x0002efe2,lp
ram:00031926  mov 0xc57b8,r6
ram:0003192c  jarl 0x0002efe2,lp
ram:00031930  mov 0xc588c,r6
ram:00031936  jarl 0x0002efe2,lp
ram:0003193a  mov 0xc57e8,r6
ram:00031940  jarl 0x0002efe2,lp
ram:00031944  mov 0xc56cc,r6
ram:0003194a  jarl 0x0002efe2,lp
ram:0003194e  mov 0xc56e0,r6
ram:00031954  jarl 0x0002efe2,lp
ram:00031958  mov 0x1,r29
ram:0003195a  jr 0x00031a8a
ram:0003195e  LAB_ram_0003195e: mov 0x10463e7,r16
ram:00031964  addi 0x50,r16,r17
ram:00031968  mov r17,r7
ram:0003196a  mov 0xc5674,r6
ram:00031970  jarl 0x000be4c6,lp
ram:00031974  cmp r0,r10
ram:00031976  be 0x00031992
ram:00031978  mov 0x10463e7,r14
ram:0003197e  addi 0x50,r14,r15
ram:00031982  mov r15,r7
ram:00031984  mov 0xc5678,r6
ram:0003198a  jarl 0x000be4c6,lp
ram:0003198e  cmp r0,r10
ram:00031990  bne 0x000319a6
ram:00031992  LAB_ram_00031992: mov 0x0,r6
ram:00031994  jarl 0x0004b6be,lp
ram:00031998  mov 0xc58b4,r6
ram:0003199e  jarl 0x0002efe2,lp
ram:000319a2  mov 0x1,r29
ram:000319a4  br 0x00031a8a
ram:000319a6  LAB_ram_000319a6: mov 0x10463e7,r12
ram:000319ac  addi 0x50,r12,r13
ram:000319b0  mov r13,r7
ram:000319b2  mov 0xc567c,r6
ram:000319b8  jarl 0x000be4c6,lp
ram:000319bc  cmp r0,r10
ram:000319be  bne 0x000319d4
ram:000319c0  mov 0x1,r6
ram:000319c2  jarl 0x0004b6be,lp
ram:000319c6  mov 0xc56fc,r6
ram:000319cc  jarl 0x0002efe2,lp
ram:000319d0  mov 0x1,r29
ram:000319d2  br 0x00031a8a
ram:000319d4  LAB_ram_000319d4: mov 0x10463e7,r10
ram:000319da  addi 0x50,r10,r11
ram:000319de  mov r11,r7
ram:000319e0  mov 0xc58d0,r6
ram:000319e6  jarl 0x000be4c6,lp
ram:000319ea  cmp r0,r10
ram:000319ec  bne 0x00031a00
ram:000319ee  jarl 0x0004b6aa,lp
ram:000319f2  mov 0xc5818,r6
ram:000319f8  jarl 0x0002efe2,lp
ram:000319fc  mov 0x1,r29
ram:000319fe  br 0x00031a8a
ram:00031a00  LAB_ram_00031a00: mov 0x10463e7,r16
ram:00031a06  addi 0x50,r16,r17
ram:00031a0a  mov r17,r7
ram:00031a0c  mov 0xc566c,r6
ram:00031a12  jarl 0x000be4c6,lp
ram:00031a16  cmp r0,r10
ram:00031a18  bne 0x00031a2e
ram:00031a1a  mov 0x2,r6
ram:00031a1c  jarl 0x0004b6be,lp
ram:00031a20  mov 0xc58e0,r6
ram:00031a26  jarl 0x0002efe2,lp
ram:00031a2a  mov 0x1,r29
ram:00031a2c  br 0x00031a8a
ram:00031a2e  LAB_ram_00031a2e: mov 0x10463e7,r14
ram:00031a34  addi 0x50,r14,r15
ram:00031a38  mov r15,r7
ram:00031a3a  mov 0xc5684,r6
ram:00031a40  jarl 0x000be4c6,lp
ram:00031a44  cmp r0,r10
ram:00031a46  bne 0x00031a5c
ram:00031a48  mov 0x3,r6
ram:00031a4a  jarl 0x0004b6be,lp
ram:00031a4e  mov 0xc582c,r6
ram:00031a54  jarl 0x0002efe2,lp
ram:00031a58  mov 0x1,r29
ram:00031a5a  br 0x00031a8a
ram:00031a5c  LAB_ram_00031a5c: mov 0x10463e7,r12
ram:00031a62  addi 0x50,r12,r13
ram:00031a66  mov r13,r7
ram:00031a68  mov 0xc5854,r6
ram:00031a6e  jarl 0x000be4c6,lp
ram:00031a72  mov r10,r11
ram:00031a74  cmp r0,r11
ram:00031a76  bne 0x00031a8a
ram:00031a78  mov 0x4,r6
ram:00031a7a  jarl 0x0004b6be,lp
ram:00031a7e  mov 0xc5900,r6
ram:00031a84  jarl 0x0002efe2,lp
ram:00031a88  mov 0x1,r29
ram:00031a8a  LAB_ram_00031a8a: mov r29,r11
ram:00031a8c  zxb r11
ram:00031a8e  mov r11,r10
ram:00031a90  ld.w 0x4[sp],lp
ram:00031a94  ld.w 0x0[sp],r29
ram:00031a98  add 0x8,sp
ram:00031a9a  jmp [lp]
*/
