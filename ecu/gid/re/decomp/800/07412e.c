// FUN_ram_0007412e @ ram:0007412e  (254 bytes)

void FUN_ram_0007412e(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\x01') && (param_3 == 0)) {
    iVar1 = FUN_ram_00090fac(param_1,0);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("BC Button press, request display if not already CDO\n");
      iVar1 = FUN_ram_00074776(param_1);
      if (iVar1 != 0) {
        fu_request_display(param_1,200,8,0);
        *(undefined1 *)(param_1 + 0x52) = 0;
      }
      *(undefined1 *)(param_1 + 0x8c09) = 0;
    }
    else if (*(char *)(param_1 + 0x8c08) == '\0') {
      FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 0x1c74),0x100);
      FUN_ram_0008e186(*(undefined4 *)(param_1 + 0x1c74),0);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x1c74),1);
      FUN_ram_00073e86(param_1,param_1 + 0x1c6c);
      *(undefined1 *)(param_1 + 0x8c09) = 0;
    }
    else {
      FuBC_on_bc_button(param_1);
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = FUN_ram_00039cee();
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x6e5) = 1;
      FuBC_request_main_page(param_1);
    }
    else {
      cs_post_message(0xfb,0,0);
    }
    *(undefined1 *)(param_1 + 0x8c09) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007412e  add -0x8,sp
ram:00074130  st.w lp,0x4[sp]
ram:00074134  st.w r29,0x0[sp]
ram:00074138  mov r6,r29
ram:0007413a  zxb r7
ram:0007413c  mov r7,r17
ram:0007413e  cmp 0x1,r17
ram:00074140  bne 0x000741e6
ram:00074142  cmp r0,r8
ram:00074144  bne 0x000741e6
ram:00074146  mov r29,r6
ram:00074148  mov 0x0,r7
ram:0007414a  jarl 0x00090fac,lp
ram:0007414e  cmp r0,r10
ram:00074150  be 0x000741a2
ram:00074152  movhi 0x1,r29,r18
ram:00074156  movea -0x73f8,r18,r18
ram:0007415a  ld.bu 0x0[r18],r16
ram:0007415e  cmp r0,r16
ram:00074160  be 0x0007416a
ram:00074162  mov r29,r6
ram:00074164  jarl 0x00073fae,lp
ram:00074168  br 0x00074220
ram:0007416a  LAB_ram_0007416a: ld.w 0x1c74[r29],r6
ram:0007416e  movea 0x100,r0,r7
ram:00074172  jarl 0x0008ddc2,lp
ram:00074176  ld.w 0x1c74[r29],r6
ram:0007417a  mov 0x0,r7
ram:0007417c  jarl 0x0008e186,lp
ram:00074180  ld.w 0x1c74[r29],r6
ram:00074184  mov 0x1,r7
ram:00074186  jarl 0x0008ddda,lp
ram:0007418a  mov r29,r6
ram:0007418c  movea 0x1c6c,r29,r7
ram:00074190  jarl 0x00073e86,lp
ram:00074194  movhi 0x1,r29,r18
ram:00074198  movea -0x73f7,r18,r18
ram:0007419c  st.b r0,0x0[r18]
ram:000741a0  br 0x00074220
ram:000741a2  LAB_ram_000741a2: ld.w 0x5c[r29],r6
ram:000741a6  jarl 0x0002ec72,lp
ram:000741aa  mov r10,r6
ram:000741ac  mov 0x8,r7
ram:000741ae  jarl 0x0002ed06,lp
ram:000741b2  mov 0xd37a8,r6
ram:000741b8  jarl 0x0002ed62,lp
ram:000741bc  mov r29,r6
ram:000741be  jarl 0x00074776,lp
ram:000741c2  cmp r0,r10
ram:000741c4  be 0x000741d8
ram:000741c6  mov r29,r6
ram:000741c8  movea 0xc8,r0,r7
ram:000741cc  mov 0x8,r8
ram:000741ce  mov 0x0,r9
ram:000741d0  jarl 0x0008f84a,lp
ram:000741d4  st.b r0,0x52[r29]
ram:000741d8  LAB_ram_000741d8: movhi 0x1,r29,r18
ram:000741dc  movea -0x73f7,r18,r18
ram:000741e0  st.b r0,0x0[r18]
ram:000741e4  br 0x00074220
ram:000741e6  LAB_ram_000741e6: mov r7,r15
ram:000741e8  addi -0xe0,r15,r0
ram:000741ec  bne 0x00074220
ram:000741ee  cmp r0,r8
ram:000741f0  bne 0x00074220
ram:000741f2  jarl 0x00039cee,lp
ram:000741f6  cmp r0,r10
ram:000741f8  be 0x00074208
ram:000741fa  movea 0xfb,r0,r6
ram:000741fe  mov 0x0,r7
ram:00074200  mov 0x0,r8
ram:00074202  jarl 0x0003a4e6,lp
ram:00074206  br 0x00074214
ram:00074208  LAB_ram_00074208: mov 0x1,r14
ram:0007420a  st.b r14,0x6e5[r29]
ram:0007420e  mov r29,r6
ram:00074210  jarl 0x0007472a,lp
ram:00074214  LAB_ram_00074214: movhi 0x1,r29,r18
ram:00074218  movea -0x73f7,r18,r18
ram:0007421c  st.b r0,0x0[r18]
ram:00074220  LAB_ram_00074220: ld.w 0x4[sp],lp
ram:00074224  ld.w 0x0[sp],r29
ram:00074228  add 0x8,sp
ram:0007422a  jmp [lp]
*/
