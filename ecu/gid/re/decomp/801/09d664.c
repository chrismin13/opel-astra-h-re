// FUN_ram_0009d664 @ ram:0009d664  (280 bytes)

void FUN_ram_0009d664(int param_1,char param_2)

{
  FUN_ram_0008bf60(param_1 + 0xcc,0,0);
  FUN_ram_0008bf60(param_1 + 0x1dc,0,0);
  FUN_ram_0008bf60(param_1 + 0x2ec,0,0);
  FUN_ram_0008bf60(param_1 + 0x3fc,0,0);
  FUN_ram_0008c466(param_1 + 0xcc,1,10);
  FUN_ram_0008c466(param_1 + 0x1dc,1,10);
  FUN_ram_0008c466(param_1 + 0x2ec,1,10);
  FUN_ram_0008c466(param_1 + 0x3fc,1,10);
  FUN_ram_0008c312(param_1 + 0xcc,&DAT_ram_000db214);
  FUN_ram_0008c312(param_1 + 0x1dc,&DAT_ram_000db214);
  FUN_ram_0008c312(param_1 + 0x2ec,&DAT_ram_000db214);
  FUN_ram_0008c312(param_1 + 0x3fc,&DAT_ram_000db214);
  if (param_2 == '\0') {
    FUN_ram_0008c05c(param_1 + 0xcc,0x7d);
    FUN_ram_0008c05c(param_1 + 0x1dc,0x7e);
    FUN_ram_0008c05c(param_1 + 0x2ec,0x7f);
  }
  else {
    FUN_ram_0008c05c(param_1 + 0xcc,0x79);
    FUN_ram_0008c05c(param_1 + 0x1dc,0x7a);
    FUN_ram_0008c05c(param_1 + 0x2ec,0x7b);
    FUN_ram_0008c05c(param_1 + 0x3fc,0x7c);
  }
  return;
}


/* ---- disassembly ----
ram:0009d664  add -0xc,sp
ram:0009d666  st.w lp,0x8[sp]
ram:0009d66a  st.w r28,0x4[sp]
ram:0009d66e  st.w r29,0x0[sp]
ram:0009d672  mov r6,r29
ram:0009d674  mov r7,r28
ram:0009d676  zxb r28
ram:0009d678  movea 0xcc,r29,r6
ram:0009d67c  mov 0x0,r7
ram:0009d67e  mov 0x0,r8
ram:0009d680  jarl 0x0008bf60,lp
ram:0009d684  movea 0x1dc,r29,r6
ram:0009d688  mov 0x0,r7
ram:0009d68a  mov 0x0,r8
ram:0009d68c  jarl 0x0008bf60,lp
ram:0009d690  movea 0x2ec,r29,r6
ram:0009d694  mov 0x0,r7
ram:0009d696  mov 0x0,r8
ram:0009d698  jarl 0x0008bf60,lp
ram:0009d69c  movea 0x3fc,r29,r6
ram:0009d6a0  mov 0x0,r7
ram:0009d6a2  mov 0x0,r8
ram:0009d6a4  jarl 0x0008bf60,lp
ram:0009d6a8  movea 0xcc,r29,r6
ram:0009d6ac  mov 0x1,r7
ram:0009d6ae  mov 0xa,r8
ram:0009d6b0  jarl 0x0008c466,lp
ram:0009d6b4  movea 0x1dc,r29,r6
ram:0009d6b8  mov 0x1,r7
ram:0009d6ba  mov 0xa,r8
ram:0009d6bc  jarl 0x0008c466,lp
ram:0009d6c0  movea 0x2ec,r29,r6
ram:0009d6c4  mov 0x1,r7
ram:0009d6c6  mov 0xa,r8
ram:0009d6c8  jarl 0x0008c466,lp
ram:0009d6cc  movea 0x3fc,r29,r6
ram:0009d6d0  mov 0x1,r7
ram:0009d6d2  mov 0xa,r8
ram:0009d6d4  jarl 0x0008c466,lp
ram:0009d6d8  movea 0xcc,r29,r6
ram:0009d6dc  mov 0xdb214,r7
ram:0009d6e2  jarl 0x0008c312,lp
ram:0009d6e6  movea 0x1dc,r29,r6
ram:0009d6ea  mov 0xdb214,r7
ram:0009d6f0  jarl 0x0008c312,lp
ram:0009d6f4  movea 0x2ec,r29,r6
ram:0009d6f8  mov 0xdb214,r7
ram:0009d6fe  jarl 0x0008c312,lp
ram:0009d702  movea 0x3fc,r29,r6
ram:0009d706  mov 0xdb214,r7
ram:0009d70c  jarl 0x0008c312,lp
ram:0009d710  mov r28,r17
ram:0009d712  cmp r0,r17
ram:0009d714  be 0x0009d748
ram:0009d716  movea 0xcc,r29,r6
ram:0009d71a  movea 0x79,r0,r7
ram:0009d71e  jarl 0x0008c05c,lp
ram:0009d722  movea 0x1dc,r29,r6
ram:0009d726  movea 0x7a,r0,r7
ram:0009d72a  jarl 0x0008c05c,lp
ram:0009d72e  movea 0x2ec,r29,r6
ram:0009d732  movea 0x7b,r0,r7
ram:0009d736  jarl 0x0008c05c,lp
ram:0009d73a  movea 0x3fc,r29,r6
ram:0009d73e  movea 0x7c,r0,r7
ram:0009d742  jarl 0x0008c05c,lp
ram:0009d746  br 0x0009d76c
ram:0009d748  LAB_ram_0009d748: movea 0xcc,r29,r6
ram:0009d74c  movea 0x7d,r0,r7
ram:0009d750  jarl 0x0008c05c,lp
ram:0009d754  movea 0x1dc,r29,r6
ram:0009d758  movea 0x7e,r0,r7
ram:0009d75c  jarl 0x0008c05c,lp
ram:0009d760  movea 0x2ec,r29,r6
ram:0009d764  movea 0x7f,r0,r7
ram:0009d768  jarl 0x0008c05c,lp
ram:0009d76c  LAB_ram_0009d76c: ld.w 0x8[sp],lp
ram:0009d770  ld.w 0x0[sp],r29
ram:0009d774  ld.w 0x4[sp],r28
ram:0009d778  add 0xc,sp
ram:0009d77a  jmp [lp]
*/
