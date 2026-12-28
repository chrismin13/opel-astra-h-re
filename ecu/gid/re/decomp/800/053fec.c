// FUN_ram_00053fec @ ram:00053fec  (160 bytes)

undefined4 FUN_ram_00053fec(int param_1,undefined4 param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  param_4 = param_4 & 0xffff;
  if (param_4 < 200) {
    uVar2 = 1;
    if (param_3 < 0x6b) {
      FUN_ram_000abd0e(param_1 + param_4 * 0x78 + 0xc9,param_2,param_3);
      *(byte *)(param_4 * 0x78 + param_1 + 200) = param_3;
    }
    else {
      iVar1 = param_4 * 0x78;
      FUN_ram_000abd0e(param_1 + iVar1 + 0xc9,param_2,0x6b);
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
ram:00053fec  addi -0x14,sp,sp
ram:00053ff0  st.w lp,0x10[sp]
ram:00053ff4  st.w r26,0xc[sp]
ram:00053ff8  st.w r27,0x8[sp]
ram:00053ffc  st.w r28,0x4[sp]
ram:00054000  st.w r29,0x0[sp]
ram:00054004  mov r6,r27
ram:00054006  mov r8,r26
ram:00054008  zxb r26
ram:0005400a  zxh r9
ram:0005400c  addi -0xc8,r9,r0
ram:00054010  bc 0x0005406e
ram:00054012  mov 0x1,r28
ram:00054014  addi -0x6b,r26,r0
ram:00054018  bc 0x00054038
ram:0005401a  mov r9,r29
ram:0005401c  mul 0x78,r29,r0
ram:00054020  movea 0xc0,r27,r14
ram:00054024  mov r26,r8
ram:00054026  add r29,r14
ram:00054028  movea 0x9,r14,r6
ram:0005402c  jarl 0x000abd0e,lp
ram:00054030  add r27,r29
ram:00054032  st.b r26,0xc8[r29]
ram:00054036  br 0x00054070
ram:00054038  LAB_ram_00054038: mov r9,r29
ram:0005403a  mul 0x78,r29,r0
ram:0005403e  movea 0xc0,r27,r16
ram:00054042  movea 0x6b,r0,r8
ram:00054046  add r29,r16
ram:00054048  movea 0x9,r16,r6
ram:0005404c  jarl 0x000abd0e,lp
ram:00054050  mov r29,r14
ram:00054052  add r27,r14
ram:00054054  st.b r0,0x133[r14]
ram:00054058  movea 0xc0,r27,r12
ram:0005405c  add r29,r12
ram:0005405e  st.b r0,0x72[r12]
ram:00054062  add r27,r29
ram:00054064  movea 0x6b,r0,r16
ram:00054068  st.b r16,0xc8[r29]
ram:0005406c  br 0x00054070
ram:0005406e  LAB_ram_0005406e: mov 0x0,r28
ram:00054070  LAB_ram_00054070: mov r28,r10
ram:00054072  ld.w 0xc[sp],r26
ram:00054076  ld.w 0x8[sp],r27
ram:0005407a  ld.w 0x4[sp],r28
ram:0005407e  ld.w 0x0[sp],r29
ram:00054082  ld.w 0x10[sp],lp
ram:00054086  addi 0x14,sp,sp
ram:0005408a  jmp [lp]
*/
