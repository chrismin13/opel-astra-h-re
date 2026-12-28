// FUN_ram_00044796 @ ram:00044796  (384 bytes)

void FUN_ram_00044796(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0009f62e();
  iVar2 = FUN_ram_0009f716(uVar1);
  if ((iVar2 == 2) && (DAT_ram_01000298 == 0xff)) {
    if (param_2 == 0) {
      DAT_ram_010089bc = 1;
      DAT_ram_010457dc = DAT_ram_010457dc & 0xef;
      iVar2 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar2 + 10,0);
      FUN_ram_000a5d62();
      iVar2 = 0;
    }
    else if ((*(byte *)(param_1 + 0x235) & 2) == 0) {
      DAT_ram_010089bc = 0;
      DAT_ram_010457dc = DAT_ram_010457dc | 0x10;
      iVar2 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar2 + 10,0);
      FUN_ram_000a5d3a();
      iVar2 = 1;
    }
    else if (DAT_ram_010089b8 == 0) {
      DAT_ram_010089bc = 0;
      DAT_ram_010457dc = DAT_ram_010457dc | 0x10;
      iVar2 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar2 + 10,0);
      FUN_ram_000a5d3a();
      iVar2 = 1;
    }
    else {
      DAT_ram_010089bc = 1;
      DAT_ram_010457dc = DAT_ram_010457dc & 0xef;
      iVar2 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar2 + 10,0);
      FUN_ram_000a5d62();
      iVar2 = 0;
    }
  }
  else {
    uVar1 = FUN_ram_0009f62e();
    iVar2 = FUN_ram_0009f716(uVar1);
    if (((iVar2 == 1) && (DAT_ram_01000298 != 1)) || (DAT_ram_01000298 == 0)) {
      DAT_ram_010089bc = 0;
      DAT_ram_010457dc = DAT_ram_010457dc | 0x10;
      iVar2 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar2 + 10,0);
      FUN_ram_000a5d3a();
      iVar2 = 1;
    }
    else {
      DAT_ram_010089bc = 1;
      DAT_ram_010457dc = DAT_ram_010457dc & 0xef;
      iVar2 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar2 + 10,0);
      FUN_ram_000a5d62();
      iVar2 = 0;
    }
  }
  if (DAT_ram_010002c4 != iVar2) {
    DAT_ram_010002c4 = iVar2;
    FUN_ram_000120a4(0);
  }
  return;
}


/* ---- disassembly ----
ram:00044796  add -0xc,sp
ram:00044798  st.w lp,0x8[sp]
ram:0004479c  st.w r28,0x4[sp]
ram:000447a0  st.w r29,0x0[sp]
ram:000447a4  mov r6,r28
ram:000447a6  mov r7,r29
ram:000447a8  zxh r29
ram:000447aa  jarl 0x0009f62e,lp
ram:000447ae  mov r10,r6
ram:000447b0  jarl 0x0009f716,lp
ram:000447b4  cmp 0x2,r10
ram:000447b6  bne 0x0004487a
ram:000447b8  movhi 0x100,r0,r17
ram:000447bc  ld.w 0x298[r17],r17
ram:000447c0  addi -0xff,r17,r0
ram:000447c4  bne 0x0004487a
ram:000447c6  mov r29,r16
ram:000447c8  cmp r0,r16
ram:000447ca  be 0x00044852
ram:000447cc  tst1 0x1,0x235[r28]
ram:000447d0  be 0x0004482c
ram:000447d2  movhi 0x101,r0,r15
ram:000447d6  ld.w -0x7648[r15],r15
ram:000447da  cmp r0,r15
ram:000447dc  bne 0x00044804
ram:000447de  movhi 0x101,r0,r1
ram:000447e2  st.w r0,-0x7644[r1]
ram:000447e6  movhi 0x104,r0,r1
ram:000447ea  set1 0x4,0x57dc[r1]
ram:000447ee  jarl 0x00042782,lp
ram:000447f2  movea 0xa,r10,r6
ram:000447f6  mov 0x0,r7
ram:000447f8  jarl 0x0004787c,lp
ram:000447fc  jarl 0x000a5d3a,lp
ram:00044800  mov 0x1,r10
ram:00044802  br 0x000448ec
ram:00044804  LAB_ram_00044804: mov 0x1,r14
ram:00044806  movhi 0x101,r0,r1
ram:0004480a  st.w r14,-0x7644[r1]
ram:0004480e  movhi 0x104,r0,r1
ram:00044812  clr1 0x4,0x57dc[r1]
ram:00044816  jarl 0x00042782,lp
ram:0004481a  movea 0xa,r10,r6
ram:0004481e  mov 0x0,r7
ram:00044820  jarl 0x0004787c,lp
ram:00044824  jarl 0x000a5d62,lp
ram:00044828  mov 0x0,r10
ram:0004482a  br 0x000448ec
ram:0004482c  LAB_ram_0004482c: movhi 0x101,r0,r1
ram:00044830  st.w r0,-0x7644[r1]
ram:00044834  movhi 0x104,r0,r1
ram:00044838  set1 0x4,0x57dc[r1]
ram:0004483c  jarl 0x00042782,lp
ram:00044840  movea 0xa,r10,r6
ram:00044844  mov 0x0,r7
ram:00044846  jarl 0x0004787c,lp
ram:0004484a  jarl 0x000a5d3a,lp
ram:0004484e  mov 0x1,r10
ram:00044850  br 0x000448ec
ram:00044852  LAB_ram_00044852: mov 0x1,r13
ram:00044854  movhi 0x101,r0,r1
ram:00044858  st.w r13,-0x7644[r1]
ram:0004485c  movhi 0x104,r0,r1
ram:00044860  clr1 0x4,0x57dc[r1]
ram:00044864  jarl 0x00042782,lp
ram:00044868  movea 0xa,r10,r6
ram:0004486c  mov 0x0,r7
ram:0004486e  jarl 0x0004787c,lp
ram:00044872  jarl 0x000a5d62,lp
ram:00044876  mov 0x0,r10
ram:00044878  br 0x000448ec
ram:0004487a  LAB_ram_0004487a: jarl 0x0009f62e,lp
ram:0004487e  mov r10,r6
ram:00044880  jarl 0x0009f716,lp
ram:00044884  cmp 0x1,r10
ram:00044886  bne 0x00044894
ram:00044888  movhi 0x100,r0,r12
ram:0004488c  ld.w 0x298[r12],r12
ram:00044890  cmp 0x1,r12
ram:00044892  bne 0x000448a0
ram:00044894  LAB_ram_00044894: movhi 0x100,r0,r11
ram:00044898  ld.w 0x298[r11],r11
ram:0004489c  cmp r0,r11
ram:0004489e  bne 0x000448c6
ram:000448a0  LAB_ram_000448a0: movhi 0x101,r0,r1
ram:000448a4  st.w r0,-0x7644[r1]
ram:000448a8  movhi 0x104,r0,r1
ram:000448ac  set1 0x4,0x57dc[r1]
ram:000448b0  jarl 0x00042782,lp
ram:000448b4  movea 0xa,r10,r6
ram:000448b8  mov 0x0,r7
ram:000448ba  jarl 0x0004787c,lp
ram:000448be  jarl 0x000a5d3a,lp
ram:000448c2  mov 0x1,r10
ram:000448c4  br 0x000448ec
ram:000448c6  LAB_ram_000448c6: mov 0x1,r10
ram:000448c8  movhi 0x101,r0,r1
ram:000448cc  st.w r10,-0x7644[r1]
ram:000448d0  movhi 0x104,r0,r1
ram:000448d4  clr1 0x4,0x57dc[r1]
ram:000448d8  jarl 0x00042782,lp
ram:000448dc  movea 0xa,r10,r6
ram:000448e0  mov 0x0,r7
ram:000448e2  jarl 0x0004787c,lp
ram:000448e6  jarl 0x000a5d62,lp
ram:000448ea  mov 0x0,r10
ram:000448ec  LAB_ram_000448ec: movhi 0x100,r0,r19
ram:000448f0  ld.w 0x2c4[r19],r19
ram:000448f4  cmp r10,r19
ram:000448f6  be 0x00044906
ram:000448f8  movhi 0x100,r0,r1
ram:000448fc  st.w r10,0x2c4[r1]
ram:00044900  mov 0x0,r6
ram:00044902  jarl 0x000120a4,lp
ram:00044906  LAB_ram_00044906: ld.w 0x8[sp],lp
ram:0004490a  ld.w 0x0[sp],r29
ram:0004490e  ld.w 0x4[sp],r28
ram:00044912  add 0xc,sp
ram:00044914  jmp [lp]
*/
