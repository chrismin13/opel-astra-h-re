// FUN_ram_000744a6 @ ram:000744a6  (254 bytes)

void FUN_ram_000744a6(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\x01') && (param_3 == 0)) {
    iVar1 = FUN_ram_00091972(param_1,0);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("BC Button press, request display if not already CDO\n");
      iVar1 = FUN_ram_00074aee(param_1);
      if (iVar1 != 0) {
        fu_request_display(param_1,200,8,0);
        *(undefined1 *)(param_1 + 0x52) = 0;
      }
      *(undefined1 *)(param_1 + 0x8dd5) = 0;
    }
    else if (*(char *)(param_1 + 0x8dd4) == '\0') {
      FUN_ram_0008e788(*(undefined4 *)(param_1 + 0x1e40),0x100);
      FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 0x1e40),0);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x1e40),1);
      FUN_ram_000741fe(param_1,param_1 + 0x1e38);
      *(undefined1 *)(param_1 + 0x8dd5) = 0;
    }
    else {
      FuBC_on_bc_button(param_1);
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = FUN_ram_00039a4c();
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x809) = 1;
      FuBC_request_main_page(param_1);
    }
    else {
      cs_post_message(0xfb,0,0);
    }
    *(undefined1 *)(param_1 + 0x8dd5) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000744a6  add -0x8,sp
ram:000744a8  st.w lp,0x4[sp]
ram:000744ac  st.w r29,0x0[sp]
ram:000744b0  mov r6,r29
ram:000744b2  zxb r7
ram:000744b4  mov r7,r17
ram:000744b6  cmp 0x1,r17
ram:000744b8  bne 0x0007455e
ram:000744ba  cmp r0,r8
ram:000744bc  bne 0x0007455e
ram:000744be  mov r29,r6
ram:000744c0  mov 0x0,r7
ram:000744c2  jarl 0x00091972,lp
ram:000744c6  cmp r0,r10
ram:000744c8  be 0x0007451a
ram:000744ca  movhi 0x1,r29,r18
ram:000744ce  movea -0x722c,r18,r18
ram:000744d2  ld.bu 0x0[r18],r16
ram:000744d6  cmp r0,r16
ram:000744d8  be 0x000744e2
ram:000744da  mov r29,r6
ram:000744dc  jarl 0x00074326,lp
ram:000744e0  br 0x00074598
ram:000744e2  LAB_ram_000744e2: ld.w 0x1e40[r29],r6
ram:000744e6  movea 0x100,r0,r7
ram:000744ea  jarl 0x0008e788,lp
ram:000744ee  ld.w 0x1e40[r29],r6
ram:000744f2  mov 0x0,r7
ram:000744f4  jarl 0x0008eb4c,lp
ram:000744f8  ld.w 0x1e40[r29],r6
ram:000744fc  mov 0x1,r7
ram:000744fe  jarl 0x0008e7a0,lp
ram:00074502  mov r29,r6
ram:00074504  movea 0x1e38,r29,r7
ram:00074508  jarl 0x000741fe,lp
ram:0007450c  movhi 0x1,r29,r18
ram:00074510  movea -0x722b,r18,r18
ram:00074514  st.b r0,0x0[r18]
ram:00074518  br 0x00074598
ram:0007451a  LAB_ram_0007451a: ld.w 0x5c[r29],r6
ram:0007451e  jarl 0x0002e9d0,lp
ram:00074522  mov r10,r6
ram:00074524  mov 0x8,r7
ram:00074526  jarl 0x0002ea64,lp
ram:0007452a  mov 0xd48b0,r6
ram:00074530  jarl 0x0002eac0,lp
ram:00074534  mov r29,r6
ram:00074536  jarl 0x00074aee,lp
ram:0007453a  cmp r0,r10
ram:0007453c  be 0x00074550
ram:0007453e  mov r29,r6
ram:00074540  movea 0xc8,r0,r7
ram:00074544  mov 0x8,r8
ram:00074546  mov 0x0,r9
ram:00074548  jarl 0x00090210,lp
ram:0007454c  st.b r0,0x52[r29]
ram:00074550  LAB_ram_00074550: movhi 0x1,r29,r18
ram:00074554  movea -0x722b,r18,r18
ram:00074558  st.b r0,0x0[r18]
ram:0007455c  br 0x00074598
ram:0007455e  LAB_ram_0007455e: mov r7,r15
ram:00074560  addi -0xe0,r15,r0
ram:00074564  bne 0x00074598
ram:00074566  cmp r0,r8
ram:00074568  bne 0x00074598
ram:0007456a  jarl 0x00039a4c,lp
ram:0007456e  cmp r0,r10
ram:00074570  be 0x00074580
ram:00074572  movea 0xfb,r0,r6
ram:00074576  mov 0x0,r7
ram:00074578  mov 0x0,r8
ram:0007457a  jarl 0x0003a250,lp
ram:0007457e  br 0x0007458c
ram:00074580  LAB_ram_00074580: mov 0x1,r14
ram:00074582  st.b r14,0x809[r29]
ram:00074586  mov r29,r6
ram:00074588  jarl 0x00074aa2,lp
ram:0007458c  LAB_ram_0007458c: movhi 0x1,r29,r18
ram:00074590  movea -0x722b,r18,r18
ram:00074594  st.b r0,0x0[r18]
ram:00074598  LAB_ram_00074598: ld.w 0x4[sp],lp
ram:0007459c  ld.w 0x0[sp],r29
ram:000745a0  add 0x8,sp
ram:000745a2  jmp [lp]
*/
