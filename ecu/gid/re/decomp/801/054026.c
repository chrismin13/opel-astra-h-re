// FUN_ram_00054026 @ ram:00054026  (160 bytes)

undefined4 FUN_ram_00054026(int param_1,undefined4 param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  param_4 = param_4 & 0xffff;
  if (param_4 < 200) {
    uVar2 = 1;
    if (param_3 < 0x6b) {
      FUN_ram_000acbce(param_1 + param_4 * 0x78 + 0xc9,param_2,param_3);
      *(byte *)(param_4 * 0x78 + param_1 + 200) = param_3;
    }
    else {
      iVar1 = param_4 * 0x78;
      FUN_ram_000acbce(param_1 + iVar1 + 0xc9,param_2,0x6b);
      *(undefined1 *)(iVar1 + param_1 + 0x133) = 0;
      *(undefined1 *)(param_1 + iVar1 + 0x132) = 0;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0x6b;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00054026  addi -0x14,sp,sp
ram:0005402a  st.w lp,0x10[sp]
ram:0005402e  st.w r26,0xc[sp]
ram:00054032  st.w r27,0x8[sp]
ram:00054036  st.w r28,0x4[sp]
ram:0005403a  st.w r29,0x0[sp]
ram:0005403e  mov r6,r27
ram:00054040  mov r8,r26
ram:00054042  zxb r26
ram:00054044  zxh r9
ram:00054046  addi -0xc8,r9,r0
ram:0005404a  bc 0x000540a8
ram:0005404c  mov 0x1,r28
ram:0005404e  addi -0x6b,r26,r0
ram:00054052  bc 0x00054072
ram:00054054  mov r9,r29
ram:00054056  mul 0x78,r29,r0
ram:0005405a  movea 0xc0,r27,r14
ram:0005405e  mov r26,r8
ram:00054060  add r29,r14
ram:00054062  movea 0x9,r14,r6
ram:00054066  jarl 0x000acbce,lp
ram:0005406a  add r27,r29
ram:0005406c  st.b r26,0xc8[r29]
ram:00054070  br 0x000540aa
ram:00054072  LAB_ram_00054072: mov r9,r29
ram:00054074  mul 0x78,r29,r0
ram:00054078  movea 0xc0,r27,r16
ram:0005407c  movea 0x6b,r0,r8
ram:00054080  add r29,r16
ram:00054082  movea 0x9,r16,r6
ram:00054086  jarl 0x000acbce,lp
ram:0005408a  mov r29,r14
ram:0005408c  add r27,r14
ram:0005408e  st.b r0,0x133[r14]
ram:00054092  movea 0xc0,r27,r12
ram:00054096  add r29,r12
ram:00054098  st.b r0,0x72[r12]
ram:0005409c  add r27,r29
ram:0005409e  movea 0x6b,r0,r16
ram:000540a2  st.b r16,0xc8[r29]
ram:000540a6  br 0x000540aa
ram:000540a8  LAB_ram_000540a8: mov 0x0,r28
ram:000540aa  LAB_ram_000540aa: mov r28,r10
ram:000540ac  ld.w 0xc[sp],r26
ram:000540b0  ld.w 0x8[sp],r27
ram:000540b4  ld.w 0x4[sp],r28
ram:000540b8  ld.w 0x0[sp],r29
ram:000540bc  ld.w 0x10[sp],lp
ram:000540c0  addi 0x14,sp,sp
ram:000540c4  jmp [lp]
*/
