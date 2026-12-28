// CCcPopupText_BuildUpdate @ ram:00085f44  (338 bytes)

/* Icon, title and text of the display number; tone item on opening and every 2000 ms */

uint CCcPopupText_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  CWodItem_SetIconCode(param_1 + 0x90,(&DAT_ram_000d4d18)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  CWodTextItem_SetTextId
            (param_1 + 0x1b0,
             *(undefined4 *)(&DAT_ram_000d4d1c + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  CWodTextItem_SetTextId
            (param_1 + 0x2c0,
             *(undefined4 *)(&DAT_ram_000d4d20 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  CWodItem_SetIconCode(param_1 + 0x3d0,(&DAT_ram_000d4d18)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  *(undefined *)(param_1 + 0x3e0) = (&DAT_ram_000d4d19)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc];
  *(undefined1 *)(param_1 + 0x3e1) = 0xb;
  iVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((DAT_ram_010827e8 <= DAT_ram_010d48d4) && (param_2 != 8)) {
      DAT_ram_010827e8 = DAT_ram_010827e8 + 2000;
      uVar3 = CWodToneItem_Build(param_1 + 0x3d0,7,param_4);
      uVar3 = uVar3 & 0xffff;
    }
  }
  else {
    iVar2 = CWodToneItem_Build(param_1 + 0x3d0,7,iVar1 + param_4);
    uVar3 = iVar1 + iVar2 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085f44  addi -0x14,sp,sp
ram:00085f48  st.w lp,0x10[sp]
ram:00085f4c  st.w r26,0xc[sp]
ram:00085f50  st.w r27,0x8[sp]
ram:00085f54  st.w r28,0x4[sp]
ram:00085f58  st.w r29,0x0[sp]
ram:00085f5c  mov r6,r29
ram:00085f5e  mov r7,r26
ram:00085f60  mov r8,r28
ram:00085f62  zxb r28
ram:00085f64  mov r9,r27
ram:00085f66  movea 0x90,r29,r6
ram:00085f6a  ld.bu 0x3e4[r29],r16
ram:00085f6e  mulhi 0xc,r16,r17
ram:00085f72  mov 0xd4d18,r14
ram:00085f78  mov r17,r15
ram:00085f7a  add r14,r15
ram:00085f7c  ld.bu 0x0[r15],r13
ram:00085f80  mov r13,r7
ram:00085f82  jarl 0x0008a734,lp
ram:00085f86  movea 0x1b0,r29,r6
ram:00085f8a  ld.bu 0x3e4[r29],r11
ram:00085f8e  mulhi 0xc,r11,r12
ram:00085f92  mov 0xd4d18,r17
ram:00085f98  mov r12,r10
ram:00085f9a  add r17,r10
ram:00085f9c  ld.w 0x4[r10],r7
ram:00085fa0  jarl 0x0008a810,lp
ram:00085fa4  movea 0x2c0,r29,r6
ram:00085fa8  ld.bu 0x3e4[r29],r15
ram:00085fac  mulhi 0xc,r15,r16
ram:00085fb0  mov 0xd4d18,r13
ram:00085fb6  mov r16,r14
ram:00085fb8  add r13,r14
ram:00085fba  ld.w 0x8[r14],r7
ram:00085fbe  jarl 0x0008a810,lp
ram:00085fc2  movea 0x3d0,r29,r6
ram:00085fc6  ld.bu 0x3e4[r29],r11
ram:00085fca  mulhi 0xc,r11,r12
ram:00085fce  mov 0xd4d18,r17
ram:00085fd4  mov r12,r10
ram:00085fd6  add r17,r10
ram:00085fd8  ld.bu 0x0[r10],r16
ram:00085fdc  mov r16,r7
ram:00085fde  jarl 0x0008a734,lp
ram:00085fe2  ld.bu 0x3e4[r29],r14
ram:00085fe6  mulhi 0xc,r14,r15
ram:00085fea  mov 0xd4d18,r12
ram:00085ff0  mov r15,r13
ram:00085ff2  add r12,r13
ram:00085ff4  ld.bu 0x1[r13],r10
ram:00085ff8  st.b r10,0x3e0[r29]
ram:00085ffc  mov 0xb,r11
ram:00085ffe  st.b r11,0x3e1[r29]
ram:00086002  mov r29,r6
ram:00086004  mov r26,r7
ram:00086006  mov r28,r10
ram:00086008  mov r10,r8
ram:0008600a  mov r27,r9
ram:0008600c  jarl 0x0008e190,lp
ram:00086010  mov r10,r11
ram:00086012  mov r11,r28
ram:00086014  mov r28,r17
ram:00086016  cmp r0,r17
ram:00086018  bnh 0x00086032
ram:0008601a  movea 0x3d0,r29,r6
ram:0008601e  mov r28,r16
ram:00086020  add r27,r16
ram:00086022  mov r16,r8
ram:00086024  mov 0x7,r7
ram:00086026  jarl 0x0008b2d6,lp
ram:0008602a  mov r10,r11
ram:0008602c  add r11,r28
ram:0008602e  zxh r28
ram:00086030  br 0x00086074
ram:00086032  LAB_ram_00086032: movhi 0x10d,r0,r15
ram:00086036  ld.w 0x48d4[r15],r15
ram:0008603a  movhi 0x108,r0,r14
ram:0008603e  ld.w 0x27e8[r14],r14
ram:00086042  cmp r15,r14
ram:00086044  bh 0x00086074
ram:00086046  cmp 0x8,r26
ram:00086048  be 0x00086074
ram:0008604a  mov 0x10827e8,r10
ram:00086050  mov r10,r13
ram:00086052  ld.w 0x0[r13],r12
ram:00086056  addi 0x7d0,r12,r12
ram:0008605a  st.w r12,0x0[r13]
ram:0008605e  movea 0x3d0,r29,r6
ram:00086062  mov r28,r11
ram:00086064  add r27,r11
ram:00086066  mov r11,r8
ram:00086068  mov 0x7,r7
ram:0008606a  jarl 0x0008b2d6,lp
ram:0008606e  mov r10,r11
ram:00086070  add r11,r28
ram:00086072  zxh r28
ram:00086074  LAB_ram_00086074: mov r28,r10
ram:00086076  mov r10,r11
ram:00086078  zxh r11
ram:0008607a  mov r11,r10
ram:0008607c  ld.w 0x10[sp],lp
ram:00086080  ld.w 0x0[sp],r29
ram:00086084  ld.w 0x4[sp],r28
ram:00086088  ld.w 0x8[sp],r27
ram:0008608c  ld.w 0xc[sp],r26
ram:00086090  addi 0x14,sp,sp
ram:00086094  jmp [lp]
*/
