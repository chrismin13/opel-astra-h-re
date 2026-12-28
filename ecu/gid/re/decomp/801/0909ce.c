// FUN_ram_000909ce @ ram:000909ce  (172 bytes)

undefined4 FUN_ram_000909ce(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *local_14;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    *(int **)(param_1 + 100) = param_2;
    local_14 = (undefined4 *)FUN_ram_0006ea52(0x1000);
    if ((param_2 != (int *)0x0) && (local_14 != (undefined4 *)0x0)) {
      uVar2 = 1;
      uVar1 = (**(code **)(*param_2 + 0x14))
                        ((int)*(short *)(*param_2 + 0x10) + (int)param_2,8,0,*local_14);
      *(undefined2 *)(local_14 + 1) = uVar1;
      cs_post_message(0x76,&local_14,4);
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000909ce  addi -0x14,sp,sp
ram:000909d2  st.w lp,0x10[sp]
ram:000909d6  st.w r27,0xc[sp]
ram:000909da  st.w r28,0x8[sp]
ram:000909de  st.w r29,0x4[sp]
ram:000909e2  mov r6,r10
ram:000909e4  mov r7,r28
ram:000909e6  mov 0x0,r29
ram:000909e8  mov 0x0,r27
ram:000909ea  ld.bu 0x54[r10],r17
ram:000909ee  cmp r0,r17
ram:000909f0  be 0x00090a5c
ram:000909f2  st.w r28,0x64[r10]
ram:000909f6  movea 0x1000,r0,r6
ram:000909fa  jarl 0x0006ea52,lp
ram:000909fe  mov r10,r11
ram:00090a00  st.w r11,0x0[sp]
ram:00090a04  cmp r0,r28
ram:00090a06  be 0x00090a5c
ram:00090a08  ld.w 0x0[sp],r16
ram:00090a0c  cmp r0,r16
ram:00090a0e  be 0x00090a5c
ram:00090a10  mov 0x1,r27
ram:00090a12  ld.w 0x0[r28],r10
ram:00090a16  addi 0x10,r10,r10
ram:00090a1a  ld.h 0x0[r10],r14
ram:00090a1e  mov r14,r15
ram:00090a20  add r28,r15
ram:00090a22  mov r15,r6
ram:00090a24  ld.w 0x0[sp],r13
ram:00090a28  ld.w 0x0[r13],r11
ram:00090a2c  mov r29,r12
ram:00090a2e  add r11,r12
ram:00090a30  mov r12,r9
ram:00090a32  mov 0x8,r7
ram:00090a34  mov 0x0,r8
ram:00090a36  ld.w 0x4[r10],r10
ram:00090a3a  mov 0x90a42,lp
ram:00090a40  jmp [r10]
ram:00090a42  add r10,r29
ram:00090a44  zxh r29
ram:00090a46  ld.w 0x0[sp],r17
ram:00090a4a  st.h r29,0x4[r17]
ram:00090a4e  movea 0x0,sp,r7
ram:00090a52  movea 0x76,r0,r6
ram:00090a56  mov 0x4,r8
ram:00090a58  jarl 0x0003a250,lp
ram:00090a5c  LAB_ram_00090a5c: mov r27,r16
ram:00090a5e  mov r16,r11
ram:00090a60  zxb r11
ram:00090a62  mov r11,r10
ram:00090a64  ld.w 0x10[sp],lp
ram:00090a68  ld.w 0x4[sp],r29
ram:00090a6c  ld.w 0x8[sp],r28
ram:00090a70  ld.w 0xc[sp],r27
ram:00090a74  addi 0x14,sp,sp
ram:00090a78  jmp [lp]
*/
