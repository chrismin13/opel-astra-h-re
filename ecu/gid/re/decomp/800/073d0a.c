// FUN_ram_00073d0a @ ram:00073d0a  (236 bytes)

void FUN_ram_00073d0a(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT MainCDO";
  }
  else {
    pcVar2 = "MainCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if ((*(char *)(param_1 + 0x8c08) == '\0') || (iVar3 = FUN_ram_00090fac(param_1,0), iVar3 == 0)) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0xf7c) == 0)) {
        FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 0x1c74),0x100);
        FUN_ram_0008e186(*(undefined4 *)(param_1 + 0x1c74),0);
        menu_set_cursor(*(undefined4 *)(param_1 + 0x1c74),1);
        FUN_ram_00073e86(param_1,param_1 + 0x1c6c);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        FUN_ram_00073e86(param_1,*(undefined4 *)(param_1 + 0xf7c));
      }
    }
  }
  else if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0xf7c) == 0)) {
    FuBC_on_bc_button(param_1);
    *(undefined1 *)(param_1 + 0x52) = 1;
  }
  else {
    FUN_ram_00073e86(param_1,*(undefined4 *)(param_1 + 0xf7c));
  }
  return;
}


/* ---- disassembly ----
ram:00073d0a  add -0xc,sp
ram:00073d0c  st.w lp,0x8[sp]
ram:00073d10  st.w r28,0x4[sp]
ram:00073d14  st.w r29,0x0[sp]
ram:00073d18  mov r6,r29
ram:00073d1a  mov r7,r28
ram:00073d1c  zxb r28
ram:00073d1e  ld.w 0x5c[r29],r6
ram:00073d22  jarl 0x0002ec72,lp
ram:00073d26  mov r10,r6
ram:00073d28  mov 0x8,r7
ram:00073d2a  jarl 0x0002ed06,lp
ram:00073d2e  mov r28,r17
ram:00073d30  cmp r0,r17
ram:00073d32  be 0x00073d3c
ram:00073d34  mov 0xd367c,r10
ram:00073d3a  br 0x00073d42
ram:00073d3c  LAB_ram_00073d3c: mov 0xd36ac,r10
ram:00073d42  LAB_ram_00073d42: mov r10,r7
ram:00073d44  mov 0xd3684,r6
ram:00073d4a  jarl 0x0002ed62,lp
ram:00073d4e  movhi 0x1,r29,r18
ram:00073d52  movea -0x73f8,r18,r18
ram:00073d56  ld.bu 0x0[r18],r16
ram:00073d5a  cmp r0,r16
ram:00073d5c  be 0x00073d94
ram:00073d5e  mov r29,r6
ram:00073d60  mov 0x0,r7
ram:00073d62  jarl 0x00090fac,lp
ram:00073d66  cmp r0,r10
ram:00073d68  be 0x00073d94
ram:00073d6a  ld.bu 0x52[r29],r15
ram:00073d6e  cmp r0,r15
ram:00073d70  be 0x00073d86
ram:00073d72  ld.w 0xf7c[r29],r14
ram:00073d76  cmp r0,r14
ram:00073d78  be 0x00073d86
ram:00073d7a  mov r29,r6
ram:00073d7c  ld.w 0xf7c[r29],r7
ram:00073d80  jarl 0x00073e86,lp
ram:00073d84  br 0x00073de6
ram:00073d86  LAB_ram_00073d86: mov r29,r6
ram:00073d88  jarl 0x00073fae,lp
ram:00073d8c  mov 0x1,r13
ram:00073d8e  st.b r13,0x52[r29]
ram:00073d92  br 0x00073de6
ram:00073d94  LAB_ram_00073d94: mov r28,r12
ram:00073d96  cmp r0,r12
ram:00073d98  be 0x00073de6
ram:00073d9a  ld.bu 0x52[r29],r11
ram:00073d9e  cmp r0,r11
ram:00073da0  be 0x00073db6
ram:00073da2  ld.w 0xf7c[r29],r10
ram:00073da6  cmp r0,r10
ram:00073da8  be 0x00073db6
ram:00073daa  mov r29,r6
ram:00073dac  ld.w 0xf7c[r29],r7
ram:00073db0  jarl 0x00073e86,lp
ram:00073db4  br 0x00073de6
ram:00073db6  LAB_ram_00073db6: ld.w 0x1c74[r29],r6
ram:00073dba  movea 0x100,r0,r7
ram:00073dbe  jarl 0x0008ddc2,lp
ram:00073dc2  ld.w 0x1c74[r29],r6
ram:00073dc6  mov 0x0,r7
ram:00073dc8  jarl 0x0008e186,lp
ram:00073dcc  ld.w 0x1c74[r29],r6
ram:00073dd0  mov 0x1,r7
ram:00073dd2  jarl 0x0008ddda,lp
ram:00073dd6  mov r29,r6
ram:00073dd8  movea 0x1c6c,r29,r7
ram:00073ddc  jarl 0x00073e86,lp
ram:00073de0  mov 0x1,r17
ram:00073de2  st.b r17,0x52[r29]
ram:00073de6  LAB_ram_00073de6: ld.w 0x8[sp],lp
ram:00073dea  ld.w 0x0[sp],r29
ram:00073dee  ld.w 0x4[sp],r28
ram:00073df2  add 0xc,sp
ram:00073df4  jmp [lp]
*/
