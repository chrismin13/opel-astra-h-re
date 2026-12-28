// CTypewriter_OnKeyCode @ ram:000641aa  (140 bytes)

undefined4 CTypewriter_OnKeyCode(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_2 < 4) {
    if ((param_2 != 0) && (param_2 < 3)) goto LAB_ram_000641e0;
LAB_ram_000641f2:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      CTypewriter_ScrollRight(param_1);
    }
  }
  else {
    if (4 < param_2) {
      if (param_2 != 5) {
        if (param_2 != 6) {
          return 0;
        }
        uVar1 = 0x81;
        goto LAB_ram_00064216;
      }
      goto LAB_ram_000641f2;
    }
LAB_ram_000641e0:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      CTypewriter_ScrollLeft(param_1);
    }
  }
  uVar2 = 1;
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar1 = 0xa1;
LAB_ram_00064216:
  CTypewriter_SendDisplayResponse(param_1,uVar1);
  return uVar2;
}


/* ---- disassembly ----
ram:000641aa  add -0x10,sp
ram:000641ac  st.w lp,0xc[sp]
ram:000641b0  st.w r27,0x8[sp]
ram:000641b4  st.w r28,0x4[sp]
ram:000641b8  st.w r29,0x0[sp]
ram:000641bc  mov r6,r29
ram:000641be  zxb r7
ram:000641c0  mov r8,r28
ram:000641c2  sxb r28
ram:000641c4  mov 0x0,r27
ram:000641c6  cmp 0x4,r7
ram:000641c8  bnc 0x000641d4
ram:000641ca  cmp r0,r7
ram:000641cc  be 0x000641f2
ram:000641ce  cmp 0x2,r7
ram:000641d0  bh 0x000641f2
ram:000641d2  br 0x000641e0
ram:000641d4  LAB_ram_000641d4: cmp 0x5,r7
ram:000641d6  bc 0x000641e0
ram:000641d8  be 0x000641f2
ram:000641da  cmp 0x6,r7
ram:000641dc  be 0x00064212
ram:000641de  br 0x0006421c
ram:000641e0  LAB_ram_000641e0: mov 0x0,r27
ram:000641e2  br 0x000641ec
ram:000641e4  LAB_ram_000641e4: mov r29,r6
ram:000641e6  jarl 0x00063c34,lp
ram:000641ea  add 0x1,r27
ram:000641ec  LAB_ram_000641ec: cmp r28,r27
ram:000641ee  blt 0x000641e4
ram:000641f0  br 0x00064202
ram:000641f2  LAB_ram_000641f2: mov 0x0,r27
ram:000641f4  br 0x000641fe
ram:000641f6  LAB_ram_000641f6: mov r29,r6
ram:000641f8  jarl 0x00063cba,lp
ram:000641fc  add 0x1,r27
ram:000641fe  LAB_ram_000641fe: cmp r28,r27
ram:00064200  blt 0x000641f6
ram:00064202  LAB_ram_00064202: ld.bu 0x68[r29],r15
ram:00064206  mov 0x1,r27
ram:00064208  cmp r0,r15
ram:0006420a  be 0x0006421c
ram:0006420c  movea 0xa1,r0,r7
ram:00064210  br 0x00064216
ram:00064212  LAB_ram_00064212: movea 0x81,r0,r7
ram:00064216  LAB_ram_00064216: mov r29,r6
ram:00064218  jarl 0x00062eaa,lp
ram:0006421c  LAB_ram_0006421c: ld.w 0x4[sp],r28
ram:00064220  ld.w 0x0[sp],r29
ram:00064224  ld.w 0xc[sp],lp
ram:00064228  mov r27,r10
ram:0006422a  ld.w 0x8[sp],r27
ram:0006422e  zxb r10
ram:00064230  addi 0x10,sp,sp
ram:00064234  jmp [lp]
*/
