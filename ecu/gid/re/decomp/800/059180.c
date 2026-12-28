// FUN_ram_00059180 @ ram:00059180  (306 bytes)

void FUN_ram_00059180(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  
  param_3 = param_3 & 0xff;
  local_18 = DAT_ram_000cef44;
  iVar1 = FUN_ram_0005e948(&DAT_ram_010289b4);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x82) = 1;
    if (((param_2 & 0xff) < param_3) || (param_3 == 0)) {
      uVar2 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar2,2);
      log_printf("CNaviPictogram::HandleDynamicBargraph: RU Display will display an empty bargraph")
      ;
      local_18 = CONCAT22(0x9a,(undefined2)local_18);
      iVar3 = FUN_ram_0005073e();
      iVar4 = FUN_ram_0005073e();
      iVar3 = FUN_ram_00059ffe(iVar3 + 0x16458 + (uint)*(byte *)(iVar3 + 0x16f4e) * 400);
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = FUN_ram_00059ffe(iVar4 + 0x16458 + (uint)*(byte *)(iVar4 + 0x16f4e) * 400);
    }
    else {
      local_18 = CONCAT22(0x9a - (short)((param_3 * 0x9a) / (param_2 & 0xff)),(undefined2)local_18);
      iVar3 = FUN_ram_0005073e();
      iVar4 = FUN_ram_0005073e();
      iVar3 = FUN_ram_00059ffe(iVar3 + 0x16458 + (uint)*(byte *)(iVar3 + 0x16f4e) * 400);
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = FUN_ram_00059ffe(iVar4 + 0x16458 + (uint)*(byte *)(iVar4 + 0x16f4e) * 400);
    }
    FUN_ram_00052002(param_1,uVar2,*(undefined2 *)(iVar3 + 0x10));
    FUN_ram_00058eba(param_1,iVar1,&local_18);
    *(undefined1 *)(param_1 + 0x82) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00059180  addi -0x18,sp,sp
ram:00059184  st.w lp,0x14[sp]
ram:00059188  st.w r27,0xc[sp]
ram:0005918c  mov r7,r27
ram:0005918e  st.w r26,0x10[sp]
ram:00059192  st.w r28,0x8[sp]
ram:00059196  st.w r29,0x4[sp]
ram:0005919a  movhi 0xd,r0,r17
ram:0005919e  ld.w -0x10bc[r17],r17
ram:000591a2  zxb r27
ram:000591a4  mov r8,r29
ram:000591a6  zxb r29
ram:000591a8  st.w r17,0x0[sp]
ram:000591ac  mov r6,r28
ram:000591ae  mov 0x10289b4,r6
ram:000591b4  jarl 0x0005e948,lp
ram:000591b8  mov r10,r26
ram:000591ba  cmp r0,r26
ram:000591bc  be 0x00059298
ram:000591be  mov 0x1,r16
ram:000591c0  st.b r16,0x82[r28]
ram:000591c4  cmp r27,r29
ram:000591c6  bh 0x000591cc
ram:000591c8  cmp r0,r29
ram:000591ca  bne 0x0005922c
ram:000591cc  LAB_ram_000591cc: jarl 0x00050d76,lp
ram:000591d0  mov r10,r6
ram:000591d2  mov 0x2,r7
ram:000591d4  jarl 0x0002ed06,lp
ram:000591d8  mov 0xcef48,r6
ram:000591de  jarl 0x0002ed62,lp
ram:000591e2  movea 0x9a,r0,r12
ram:000591e6  st.h r12,0x2[sp]
ram:000591ea  jarl 0x0005073e,lp
ram:000591ee  movhi 0x1,r10,r29
ram:000591f2  movea 0x5c14,r29,r29
ram:000591f6  jarl 0x0005073e,lp
ram:000591fa  movhi 0x1,r10,r27
ram:000591fe  ld.bu 0x133a[r29],r10
ram:00059202  mulhi 0x190,r10,r11
ram:00059206  movea 0x844,r29,r6
ram:0005920a  movea 0x5c14,r27,r27
ram:0005920e  add r11,r6
ram:00059210  jarl 0x00059ffe,lp
ram:00059214  ld.bu 0x133a[r27],r14
ram:00059218  mulhi 0x190,r14,r15
ram:0005921c  movea 0x844,r27,r6
ram:00059220  ld.w 0xc[r10],r29
ram:00059224  add r15,r6
ram:00059226  jarl 0x00059ffe,lp
ram:0005922a  br 0x0005927e
ram:0005922c  LAB_ram_0005922c: mulhi 0x9a,r29,r11
ram:00059230  movea 0x9a,r0,r14
ram:00059234  zxh r11
ram:00059236  divh r27,r11
ram:00059238  sub r11,r14
ram:0005923a  st.h r14,0x2[sp]
ram:0005923e  jarl 0x0005073e,lp
ram:00059242  movhi 0x1,r10,r29
ram:00059246  movea 0x5c14,r29,r29
ram:0005924a  jarl 0x0005073e,lp
ram:0005924e  ld.bu 0x133a[r29],r12
ram:00059252  movhi 0x1,r10,r27
ram:00059256  mulhi 0x190,r12,r13
ram:0005925a  movea 0x5c14,r27,r27
ram:0005925e  movea 0x844,r29,r6
ram:00059262  add r13,r6
ram:00059264  jarl 0x00059ffe,lp
ram:00059268  ld.bu 0x133a[r27],r16
ram:0005926c  mulhi 0x190,r16,r17
ram:00059270  ld.w 0xc[r10],r29
ram:00059274  movea 0x844,r27,r6
ram:00059278  add r17,r6
ram:0005927a  jarl 0x00059ffe,lp
ram:0005927e  LAB_ram_0005927e: ld.hu 0x10[r10],r8
ram:00059282  mov r29,r7
ram:00059284  mov r28,r6
ram:00059286  jarl 0x00052002,lp
ram:0005928a  mov r28,r6
ram:0005928c  mov r26,r7
ram:0005928e  mov sp,r8
ram:00059290  jarl 0x00058eba,lp
ram:00059294  st.b r0,0x82[r28]
ram:00059298  LAB_ram_00059298: ld.w 0x10[sp],r26
ram:0005929c  ld.w 0xc[sp],r27
ram:000592a0  ld.w 0x8[sp],r28
ram:000592a4  ld.w 0x4[sp],r29
ram:000592a8  ld.w 0x14[sp],lp
ram:000592ac  addi 0x18,sp,sp
ram:000592b0  jmp [lp]
*/
