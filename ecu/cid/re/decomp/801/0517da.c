// CIconBase_RemoveAllChildren @ ram:000517da  (100 bytes)

/* method RemoveAllChildren of the class */

void CIconBase_RemoveAllChildren(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:000517da  add -0xc,sp
ram:000517dc  st.w lp,0x8[sp]
ram:000517e0  st.w r28,0x4[sp]
ram:000517e4  st.w r29,0x0[sp]
ram:000517e8  mov r6,r28
ram:000517ea  mov 0x0,r29
ram:000517ec  br 0x00051822
ram:000517ee  LAB_ram_000517ee: mov r29,r13
ram:000517f0  shl 0x2,r13
ram:000517f2  mov r13,r16
ram:000517f4  add r28,r16
ram:000517f6  ld.w 0x30[r16],r11
ram:000517fa  movea 0x30,r28,r15
ram:000517fe  mov r15,r12
ram:00051800  add r12,r13
ram:00051802  ld.w 0x2c[r11],r11
ram:00051806  ld.w 0x0[r13],r6
ram:0005180a  ld.h 0x28[r11],r10
ram:0005180e  ld.w 0x2c[r11],r16
ram:00051812  mov 0x5181e,lp
ram:00051818  mov r10,r17
ram:0005181a  add r17,r6
ram:0005181c  jmp [r16]
ram:0005181e  add 0x1,r29
ram:00051820  sxh r29
ram:00051822  LAB_ram_00051822: ld.hu 0x64[r28],r14
ram:00051826  cmp r14,r29
ram:00051828  blt 0x000517ee
ram:0005182a  st.h r0,0x64[r28]
ram:0005182e  ld.w 0x4[sp],r28
ram:00051832  ld.w 0x0[sp],r29
ram:00051836  ld.w 0x8[sp],lp
ram:0005183a  add 0xc,sp
ram:0005183c  jmp [lp]
*/
