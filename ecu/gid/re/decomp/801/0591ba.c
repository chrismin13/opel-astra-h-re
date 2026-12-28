// FUN_ram_000591ba @ ram:000591ba  (306 bytes)

void FUN_ram_000591ba(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  
  param_3 = param_3 & 0xff;
  local_18 = DAT_ram_000cff68;
  iVar1 = FUN_ram_0005e982(&DAT_ram_01028ae4);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x82) = 1;
    if (((param_2 & 0xff) < param_3) || (param_3 == 0)) {
      uVar2 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar2,2);
      log_printf("CNaviPictogram::HandleDynamicBargraph: RU Display will display an empty bargraph")
      ;
      local_18 = CONCAT22(0x9a,(undefined2)local_18);
      iVar3 = FUN_ram_00050760();
      iVar4 = FUN_ram_00050760();
      iVar3 = FUN_ram_0005a038(iVar3 + 0x16458 + (uint)*(byte *)(iVar3 + 0x16f4e) * 400);
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = FUN_ram_0005a038(iVar4 + 0x16458 + (uint)*(byte *)(iVar4 + 0x16f4e) * 400);
    }
    else {
      local_18 = CONCAT22(0x9a - (short)((param_3 * 0x9a) / (param_2 & 0xff)),(undefined2)local_18);
      iVar3 = FUN_ram_00050760();
      iVar4 = FUN_ram_00050760();
      iVar3 = FUN_ram_0005a038(iVar3 + 0x16458 + (uint)*(byte *)(iVar3 + 0x16f4e) * 400);
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = FUN_ram_0005a038(iVar4 + 0x16458 + (uint)*(byte *)(iVar4 + 0x16f4e) * 400);
    }
    FUN_ram_00052024(param_1,uVar2,*(undefined2 *)(iVar3 + 0x10));
    FUN_ram_00058ef4(param_1,iVar1,&local_18);
    *(undefined1 *)(param_1 + 0x82) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000591ba  addi -0x18,sp,sp
ram:000591be  st.w lp,0x14[sp]
ram:000591c2  st.w r27,0xc[sp]
ram:000591c6  mov r7,r27
ram:000591c8  st.w r26,0x10[sp]
ram:000591cc  st.w r28,0x8[sp]
ram:000591d0  st.w r29,0x4[sp]
ram:000591d4  movhi 0xd,r0,r17
ram:000591d8  ld.w -0x98[r17],r17
ram:000591dc  zxb r27
ram:000591de  mov r8,r29
ram:000591e0  zxb r29
ram:000591e2  st.w r17,0x0[sp]
ram:000591e6  mov r6,r28
ram:000591e8  mov 0x1028ae4,r6
ram:000591ee  jarl 0x0005e982,lp
ram:000591f2  mov r10,r26
ram:000591f4  cmp r0,r26
ram:000591f6  be 0x000592d2
ram:000591f8  mov 0x1,r16
ram:000591fa  st.b r16,0x82[r28]
ram:000591fe  cmp r27,r29
ram:00059200  bh 0x00059206
ram:00059202  cmp r0,r29
ram:00059204  bne 0x00059266
ram:00059206  LAB_ram_00059206: jarl 0x00050d98,lp
ram:0005920a  mov r10,r6
ram:0005920c  mov 0x2,r7
ram:0005920e  jarl 0x0002ea64,lp
ram:00059212  mov 0xcff6c,r6
ram:00059218  jarl 0x0002eac0,lp
ram:0005921c  movea 0x9a,r0,r12
ram:00059220  st.h r12,0x2[sp]
ram:00059224  jarl 0x00050760,lp
ram:00059228  movhi 0x1,r10,r29
ram:0005922c  movea 0x5c14,r29,r29
ram:00059230  jarl 0x00050760,lp
ram:00059234  movhi 0x1,r10,r27
ram:00059238  ld.bu 0x133a[r29],r10
ram:0005923c  mulhi 0x190,r10,r11
ram:00059240  movea 0x844,r29,r6
ram:00059244  movea 0x5c14,r27,r27
ram:00059248  add r11,r6
ram:0005924a  jarl 0x0005a038,lp
ram:0005924e  ld.bu 0x133a[r27],r14
ram:00059252  mulhi 0x190,r14,r15
ram:00059256  movea 0x844,r27,r6
ram:0005925a  ld.w 0xc[r10],r29
ram:0005925e  add r15,r6
ram:00059260  jarl 0x0005a038,lp
ram:00059264  br 0x000592b8
ram:00059266  LAB_ram_00059266: mulhi 0x9a,r29,r11
ram:0005926a  movea 0x9a,r0,r14
ram:0005926e  zxh r11
ram:00059270  divh r27,r11
ram:00059272  sub r11,r14
ram:00059274  st.h r14,0x2[sp]
ram:00059278  jarl 0x00050760,lp
ram:0005927c  movhi 0x1,r10,r29
ram:00059280  movea 0x5c14,r29,r29
ram:00059284  jarl 0x00050760,lp
ram:00059288  ld.bu 0x133a[r29],r12
ram:0005928c  movhi 0x1,r10,r27
ram:00059290  mulhi 0x190,r12,r13
ram:00059294  movea 0x5c14,r27,r27
ram:00059298  movea 0x844,r29,r6
ram:0005929c  add r13,r6
ram:0005929e  jarl 0x0005a038,lp
ram:000592a2  ld.bu 0x133a[r27],r16
ram:000592a6  mulhi 0x190,r16,r17
ram:000592aa  ld.w 0xc[r10],r29
ram:000592ae  movea 0x844,r27,r6
ram:000592b2  add r17,r6
ram:000592b4  jarl 0x0005a038,lp
ram:000592b8  LAB_ram_000592b8: ld.hu 0x10[r10],r8
ram:000592bc  mov r29,r7
ram:000592be  mov r28,r6
ram:000592c0  jarl 0x00052024,lp
ram:000592c4  mov r28,r6
ram:000592c6  mov r26,r7
ram:000592c8  mov sp,r8
ram:000592ca  jarl 0x00058ef4,lp
ram:000592ce  st.b r0,0x82[r28]
ram:000592d2  LAB_ram_000592d2: ld.w 0x10[sp],r26
ram:000592d6  ld.w 0xc[sp],r27
ram:000592da  ld.w 0x8[sp],r28
ram:000592de  ld.w 0x4[sp],r29
ram:000592e2  ld.w 0x14[sp],lp
ram:000592e6  addi 0x18,sp,sp
ram:000592ea  jmp [lp]
*/
