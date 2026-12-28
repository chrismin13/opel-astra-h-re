// FUN_ram_000358a6 @ ram:000358a6  (242 bytes)

undefined4 FUN_ram_000358a6(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (((((*(byte *)(param_1 + 0x24) < 0x18) && (*(byte *)(param_1 + 0x25) < 0x3c)) &&
       (*(byte *)(param_1 + 0x23) < 0x20)) &&
      ((*(char *)(param_1 + 0x23) != '\0' && (*(byte *)(param_1 + 0x22) < 0xd)))) &&
     ((*(char *)(param_1 + 0x22) != '\0' &&
      ((uVar1 = *(ushort *)(param_1 + 0x20), iVar2 = FUN_ram_00036604(&DAT_ram_01003f70),
       iVar2 + 2000 <= (int)(uint)uVar1 && (*(ushort *)(param_1 + 0x20) < 0x835)))))) {
    if (*(char *)(param_1 + 5) == '\0') {
      uVar5 = 1;
    }
    else {
      iVar2 = FUN_ram_000abc94(*(undefined2 *)(param_1 + 0x2a),*(undefined1 *)(param_1 + 0x2c),
                               *(undefined1 *)(param_1 + 0x2d));
      iVar3 = FUN_ram_000abc94(*(undefined2 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
                               *(undefined1 *)(param_1 + 0x23));
      uVar4 = iVar2 - iVar3 >> 0x1f;
      if ((int)((iVar2 - iVar3 ^ uVar4) - uVar4) < 2) {
        uVar5 = 1;
      }
    }
  }
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  log_printf("Plausability check ok = %d",uVar5);
  return uVar5;
}


/* ---- disassembly ----
ram:000358a6  add -0x10,sp
ram:000358a8  st.w lp,0xc[sp]
ram:000358ac  st.w r27,0x8[sp]
ram:000358b0  st.w r28,0x4[sp]
ram:000358b4  st.w r29,0x0[sp]
ram:000358b8  mov r6,r29
ram:000358ba  mov 0x0,r28
ram:000358bc  ld.bu 0x24[r29],r17
ram:000358c0  addi -0x18,r17,r0
ram:000358c4  bc 0x0003595e
ram:000358c6  ld.bu 0x25[r29],r16
ram:000358ca  addi -0x3c,r16,r0
ram:000358ce  bc 0x0003595e
ram:000358d0  ld.bu 0x23[r29],r15
ram:000358d4  addi -0x20,r15,r0
ram:000358d8  bc 0x0003595e
ram:000358da  ld.bu 0x23[r29],r14
ram:000358de  cmp r0,r14
ram:000358e0  bnh 0x0003595e
ram:000358e2  ld.bu 0x22[r29],r13
ram:000358e6  cmp 0xd,r13
ram:000358e8  bnc 0x0003595e
ram:000358ea  ld.bu 0x22[r29],r12
ram:000358ee  cmp r0,r12
ram:000358f0  bnh 0x0003595e
ram:000358f2  ld.hu 0x20[r29],r27
ram:000358f6  mov 0x1003f70,r6
ram:000358fc  jarl 0x00036604,lp
ram:00035900  addi 0x7d0,r10,r10
ram:00035904  cmp r10,r27
ram:00035906  blt 0x0003595e
ram:00035908  ld.hu 0x20[r29],r11
ram:0003590c  addi -0x835,r11,r0
ram:00035910  bc 0x0003595e
ram:00035912  ld.bu 0x5[r29],r10
ram:00035916  cmp r0,r10
ram:00035918  be 0x0003595c
ram:0003591a  ld.hu 0x2a[r29],r17
ram:0003591e  mov r17,r6
ram:00035920  ld.bu 0x2c[r29],r16
ram:00035924  mov r16,r7
ram:00035926  ld.bu 0x2d[r29],r15
ram:0003592a  mov r15,r8
ram:0003592c  jarl 0x000abc94,lp
ram:00035930  mov r10,r27
ram:00035932  ld.hu 0x20[r29],r14
ram:00035936  mov r14,r6
ram:00035938  ld.bu 0x22[r29],r13
ram:0003593c  mov r13,r7
ram:0003593e  ld.bu 0x23[r29],r12
ram:00035942  mov r12,r8
ram:00035944  jarl 0x000abc94,lp
ram:00035948  mov r27,r11
ram:0003594a  sub r10,r11
ram:0003594c  mov r11,r10
ram:0003594e  sar 0x1f,r10
ram:00035950  xor r10,r11
ram:00035952  sub r10,r11
ram:00035954  cmp 0x1,r11
ram:00035956  bgt 0x0003595e
ram:00035958  mov 0x1,r28
ram:0003595a  br 0x0003595e
ram:0003595c  LAB_ram_0003595c: mov 0x1,r28
ram:0003595e  LAB_ram_0003595e: movhi 0x100,r0,r6
ram:00035962  ld.w 0x3f80[r6],r6
ram:00035966  mov 0x8,r7
ram:00035968  jarl 0x0002ea64,lp
ram:0003596c  mov r28,r17
ram:0003596e  mov r17,r7
ram:00035970  mov 0xc6b94,r6
ram:00035976  jarl 0x0002eac0,lp
ram:0003597a  mov r28,r16
ram:0003597c  mov r16,r11
ram:0003597e  zxb r11
ram:00035980  mov r11,r10
ram:00035982  ld.w 0xc[sp],lp
ram:00035986  ld.w 0x0[sp],r29
ram:0003598a  ld.w 0x4[sp],r28
ram:0003598e  ld.w 0x8[sp],r27
ram:00035992  addi 0x10,sp,sp
ram:00035996  jmp [lp]
*/
